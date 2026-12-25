// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern f32 G_71019FDA88 __asm__("g_71019FDA88");
u64 Fn_710035873C(u64, void*, u64, void*, void*, u64, u64, f32, f32) __asm__("Fn_710035873C");
f32 Fn_EvaluateCurveRaw(u64, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
void Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");

struct ObjCC65E4 {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0xCD8];
 u32 mUnkD10;  // 0xD10
 u32 mUnkD14;  // 0xD14
 f32 mUnkD18;  // 0xD18
 u8 mPadD1C[0x164];
 u8 mUnkE80;  // 0xE80
};

u64 InitCC65E4(ObjCC65E4* self, u8* a1, u64 a2, f32 f0);

// 0x7100CC65E4
u64 InitCC65E4(ObjCC65E4* self, u8* a1, u64 a2, f32 f0) {
 alignas(16) u8 loc30[0xA0];
 alignas(4) u8 loc24[0xC];
 alignas(8) u8 loc18[0xC];
 alignas(16) u8 loc0[0x18];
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
 u64 m735;
 if ((u32)(v5 + 0x1u) == 0) {
  m735 = (u64)(u64)self;
 } else {
  u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
  u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
  u64 v6 = At<u64>((void*)t7, 0x0);
  u64 m704;
  if (v6 == 0) {
   m704 = (u64)(u64)self;
  } else {
   u32 v7 = At<u32>((void*)v6, 0x18);
   u64 m673;
   if (v7 != v5) {
    m673 = (u64)(u64)self;
   } else {
    u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
    u32 t8 = (u32)(v8 & 0x6u);
    u64 m642;
    if (t8 != 0x2u) {
     m642 = (u64)(u64)self;
    } else {
     u64 v9 = At<u64>((void*)v6, 0x0);
     u64 v10 = At<u64>((void*)v9, 0x10);
     u64 r0 = ((u64 (*)(u64))v10)(v6);
     u64 m617;
     if ((u32)r0 != 0x9007569Fu) {
      m617 = r0;
     } else {
      u32 v11 = At<u32>((void*)v6, 0xFD8);
      u64 m596;
      if ((u32)(v11 + 0x1u) == 0) {
       m596 = r0;
      } else {
       u64 t9 = (u64)((u64)v11 & 0x1FFFFull);
       u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
       u64 v12 = At<u64>((void*)t11, 0x0);
       u64 m575;
       if (v12 == 0) {
        m575 = r0;
       } else {
        u32 v13 = At<u32>((void*)v12, 0x18);
        u64 m554;
        if (v13 != v11) {
         m554 = r0;
        } else {
         u32 v14 = (u32)At<u8>((void*)v12, 0x1C);
         u32 t12 = (u32)(v14 & 0x6u);
         u64 m533;
         if (t12 != 0x2u) {
          m533 = r0;
         } else {
          u64 v15 = At<u64>((void*)v12, 0x20);
          u64 m513;
          if (v15 == 0) {
           m513 = r0;
          } else {
           u32 v16 = self->mUnkD14;
           u64 m493;
           if ((u32)(v16 + 0x1u) == 0) {
            m493 = r0;
           } else {
            u64 t13 = (u64)((u64)v16 & 0x1FFFFull);
            u64 t15 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t13];
            u64 v17 = At<u64>((void*)t15, 0x0);
            u64 m473;
            if (v17 == 0) {
             m473 = r0;
            } else {
             u32 v18 = At<u32>((void*)v17, 0x18);
             u64 m453;
             if (v18 != v16) {
              m453 = r0;
             } else {
              u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
              u32 t16 = (u32)(v19 & 0x6u);
              u64 m433;
              if (t16 != 0x2u) {
               m433 = r0;
              } else {
               u64 v20 = At<u64>((void*)v17, 0x0);
               u64 v21 = At<u64>((void*)v20, 0x10);
               u64 r1 = ((u64 (*)(u64))v21)(v17);
               u64 m413;
               if ((u32)r1 != 0x2A734ED7u) {
                m413 = r1;
               } else {
                u64 v22 = self->mUnk20;
                u64 v23 = At<u64>((void*)v22, 0xF0);
                u64 v24 = (u64)(s32)At<u32>((void*)v22, 0xE8);
                u64 m19;
                u64 m26;
                if ((u32)v24 == 0) {
                 m19 = v23;
                 goto tail2;
                }
                {
                 u64 t17 = (u64)(v24 << 2);
                 u64 l2 = v23;
                 u64 l3 = t17;
                 for (;;) {
                  u32 v25 = At<u32>((void*)l2, 0x0);
                  if (v25 == 0x21C57D2Bu) {
                   m19 = l2;
                   goto tail2;
                  } else {
                   u64 t18 = (u64)(l3 - 0x4ull);
                   if (l3 != 0x4ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = t18;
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
                 u64 t19 = (u64)&((f32*)(v23))[v24];
                 u64 m22;
                 if ((u8*)m19 == (u8*)t19) {
                  m22 = (u64)(u64)G_71013CE3C0;  // cold
                 } else {
                  u64 v26 = At<u64>((void*)v22, 0xB0);
                  u64 t20 = (u64)(m19 - v23);
                  u64 t21 = (u64)(v26 + t20);
                  m22 = t21;
                 }
                 m26 = m22;
                }
                tail3:;
                u32 v27 = At<u32>((void*)m26, 0x0);
                u64 m393;
                if ((u32)(v27 + 0x1u) == 0) {
                 m393 = r1;
                } else {
                 u64 t22 = (u64)((u64)v27 & 0x1FFFFull);
                 u64 t24 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t22];
                 u64 v28 = At<u64>((void*)t24, 0x0);
                 u64 m373;
                 if (v28 == 0) {
                  m373 = r1;
                 } else {
                  u32 v29 = At<u32>((void*)v28, 0x18);
                  u64 m353;
                  if (v29 != v27) {
                   m353 = r1;
                  } else {
                   u32 v30 = (u32)At<u8>((void*)v28, 0x1C);
                   u32 t25 = (u32)(v30 & 0x6u);
                   u64 m333;
                   if (t25 != 0x2u) {
                    m333 = r1;
                   } else {
                    u64 v31 = At<u64>((void*)v28, 0x0);
                    u64 v32 = At<u64>((void*)v31, 0x10);
                    u64 r2 = ((u64 (*)(u64))v32)(v28);
                    u64 m317;
                    if ((u32)r2 != 0x21C57D2Bu) {
                     m317 = r2;
                    } else {
                     u64 t26 = (u64)(a1) + 0x6F02B8ull;
                     u64 v33 = At<u64>((void*)t26, 0x0);
                     u64 m301;
                     if (v33 == 0) {
                      m301 = r2;
                     } else {
                      u32 v34 = At<u32>((void*)v28, 0x140);
                      u64 m285;
                      if ((u32)(v34 + 0x1u) == 0) {
                       m285 = r2;
                      } else {
                       u64 t27 = (u64)((u64)v34 & 0x7FFull);
                       u64 t28 = (u64)&((u64*)(v33))[t27];
                       u64 v35 = At<u64>((void*)t28, 0x10);
                       u64 m270;
                       if (v35 == 0) {
                        m270 = r2;
                       } else {
                        u32 v36 = At<u32>((void*)v35, 0x0);
                        u64 m255;
                        if (v36 != v34) {
                         m255 = r2;
                        } else {
                         u32 v37 = (u32)self->mUnkE80;
                         At<u32>(loc30, 0x18) = 0x0;
                         u64 v38 = self->mUnk30;
                         At<u64>(loc30, 0x10) = 0x0;
                         At<u32>(loc30, 0x8) = 0x0;
                         f32 v39 = self->mUnkD18;
                         u32 v40 = self->mUnkD10;
                         At<u64>(loc30, 0x0) = 0x0;
                         u64 v41 = self->mUnk20;
                         u64 t29 = (u64)((v37 == 0x0u) ? (u64)((u64)v38 + 0x8) : (u64)((u64)self + 0xDC0));
                         u64 m126;
                         if ((s32)v40 >= (s32)0x3u) {
                          u64 t30 = (u64)(t29 + 0x60ull);  // cold
                          m126 = t30;  // cold
                          goto tail4;  // cold
                         }
                         {
                          if (v40 == 0x2u) {
                           u64 t31 = (u64)(t29 + 0x30ull);  // cold
                           m126 = t31;  // cold
                           goto tail4;  // cold
                          }
                          if (!((s32)v40 < (s32)0x1u)) {
                           m126 = t29;
                           goto tail4;
                          }
                          {
                           f32 m62;
                           f32 m67;
                           f32 m61;
                           if (!(v39 < 0.0f)) {
                            goto tail6;
                           } else {
                            u64 v42 = At<u64>((void*)v15, 0x38);
                            f32 v43 = At<f32>((void*)v42, 0x8);
                            f32 v44 = At<f32>((void*)v42, 0x18);
                            f32 v45 = At<f32>((void*)v42, 0x28);
                            u64 v46 = At<u64>((void*)v41, 0x38);
                            f32 t32 = v43 * 0.0f;
                            f32 t33 = v44 * 0.0f;
                            f32 t34 = v45 * 0.0f;
                            f32 v47 = At<f32>((void*)v46, 0x0);
                            u32 t35 = __builtin_bit_cast(u32, v47);
                            v4f m51;
                            f32 m50;
                            f32 m52;
                            if ((u32)(0x7F800000u & (u32)~t35) == 0) {
                             m51 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                             m50 = 0.0f;
                             m52 = 0.0f;
                            } else {
                             f32 v48 = At<f32>((void*)v46, 0x10);
                             u32 t36 = __builtin_bit_cast(u32, v48);
                             v4f m43;
                             f32 m42;
                             f32 m44;
                             if ((u32)(0x7F800000u & (u32)~t36) == 0) {
                              m43 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                              m42 = 0.0f;
                              m44 = 0.0f;
                             } else {
                              f32 v49 = At<f32>((void*)v46, 0x20);
                              u32 t37 = __builtin_bit_cast(u32, v49);
                              v4f m37;
                              f32 m36;
                              f32 m38;
                              if ((u32)(0x7F800000u & (u32)~t37) == 0) {
                               m37 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                               m36 = 0.0f;
                               m38 = 0.0f;
                              } else {
                               f32 t38 = v48 * v48;
                               f32 t39 = __builtin_elementwise_fma(v47, v47, t38);
                               f32 v50 = G_71013BE960;
                               f32 t40 = __builtin_elementwise_fma(v49, v49, t39);
                               v4f m33;
                               f32 m32;
                               f32 m34;
                               if (!(t40 >= v50)) {
                                m33 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m32 = 0.0f;
                                m34 = 0.0f;
                               } else {
                                v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v48, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v47, vdupq_n_f32(0), 0), 1);
                                f64 t42 = __builtin_bit_cast(f64, (u64)t37);
                                v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                                v4f t44 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t41), 1));
                                v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t46 = vcombine_f32(vget_low_f32(vaddq_f32(t45, t43)), vdup_n_f32(0));
                                v4f t47 = vcombine_f32(vpadd_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
                                v4f t48 = vcombine_f32(vrsqrte_f32(vget_low_f32(t47)), vdup_n_f32(0));
                                v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
                                v4f t50 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
                                v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
                                v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
                                v4f t53 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t52)), vdup_n_f32(0));
                                v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
                                v4f t55 = vmulxq_laneq_f32(t44, t54, 0);
                                f32 t56 = vgetq_lane_f32(t55, 2);
                                f32 t57 = vgetq_lane_f32(t55, 1);
                                m33 = t55;
                                m32 = t57;
                                m34 = t56;
                               }
                               m37 = m33;
                               m36 = m32;
                               m38 = m34;
                              }
                              m43 = m37;
                              m42 = m36;
                              m44 = m38;
                             }
                             m51 = m43;
                             m50 = m42;
                             m52 = m44;
                            }
                            f32 t58 = t32 * t32;
                            f32 t59 = __builtin_elementwise_fma(t33, t33, t58);
                            u64 v51 = At<u64>((void*)v6, 0x30);
                            f32 t60 = __builtin_elementwise_fma(t34, t34, t59);
                            f32 v52 = At<f32>((void*)v51, 0xDA8);
                            f32 m57;
                            if (!(t60 > 0.0f)) {
                             m57 = 0.0f;
                            } else {
                             v4f t61 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                             f64 v53 = G_71013BF2E0;
                             v4f t62 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t60, vdupq_n_f32(0), 0), 0), t61, 0);
                             v4f t63 = vcombine_f32(vget_low_f32(vmaxq_f32(t62, vreinterpretq_f32_f64(vsetq_lane_f64(v53, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                             v4f t64 = vcombine_f32(vrsqrte_f32(vget_low_f32(t63)), vdup_n_f32(0));
                             v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t64)), vdup_n_f32(0));
                             v4f t66 = vcombine_f32(vrsqrts_f32(vget_low_f32(t63), vget_low_f32(t65)), vdup_n_f32(0));
                             v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t66)), vdup_n_f32(0));
                             v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t67)), vdup_n_f32(0));
                             v4f t69 = vcombine_f32(vrsqrts_f32(vget_low_f32(t63), vget_low_f32(t68)), vdup_n_f32(0));
                             v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t69)), vdup_n_f32(0));
                             f32 t71 = t60 * vgetq_lane_f32(t70, 0);
                             m57 = t71;
                            }
                            f32 t72 = m57 / v52;
                            f32 t73 = vgetq_lane_f32(m51, 0) * t72;
                            f32 t74 = m50 * t72;
                            f32 t75 = m52 * t72;
                            m62 = t73;
                            m67 = t74;
                            m61 = t75;
                            goto tail7;
                           }
                           tail7:;
                           {
                            At<f32>(self, 0xD1C) = m62;
                            At<f32>(self, 0xD20) = m67;
                            At<f32>(self, 0xD24) = m61;
                           }
                           goto tail9;
                          }
                          tail6:;
                          {
                           u32 v54 = At<u32>((void*)v17, 0x80);
                           u64 t76 = (u64)((u64)v54 & 0x1FFFFull);
                           u64 t78 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t76];
                           u64 v55 = At<u64>((void*)t78, 0x0);
                           u64 v56 = At<u64>((void*)v55, 0x0);
                           u64 v57 = At<u64>((void*)v56, 0x10);
                           ((void (*)(u64, f32))v57)(v55, v39);
                           v4f t79 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                           u64 v58 = At<u64>((void*)v17, 0x30);
                           f32 v59 = At<f32>((void*)v55, 0x90);
                           f32 v60 = At<f32>((void*)v58, 0x68);
                           v4f t80 = vsetq_lane_f32(v60, t79, 0);
                           f32 v61 = G_71019FDA88;
                           v4f t81 = vcombine_f32(vrecpe_f32(vget_low_f32(t80)), vdup_n_f32(0));
                           f32 t82 = v61 * vgetq_lane_f32(t81, 0);
                           v4f t83 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t82, vdupq_n_f32(0), 0), 0), t79, 0);
                           v4f t84 = vcombine_f32(vrecpe_f32(vget_low_f32(t83)), vdup_n_f32(0));
                           f32 t85 = v59 * vgetq_lane_f32(t84, 0);
                           if (t85 < 0.0f) {
                            u64 v62 = At<u64>((void*)v15, 0x38);  // cold
                            At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t79), 0);  // cold
                            At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t79), 1);  // cold
                            f32 v63 = At<f32>((void*)v62, 0x8);  // cold
                            f32 v64 = At<f32>((void*)v62, 0x18);  // cold
                            f32 v65 = At<f32>((void*)v62, 0x28);  // cold
                            u64 v66 = At<u64>((void*)v41, 0x38);  // cold
                            f32 t86 = t85 * v63;  // cold
                            f32 t87 = t85 * v64;  // cold
                            f32 t88 = t85 * v65;  // cold
                            f32 v67 = At<f32>((void*)v66, 0x0);  // cold
                            f32 v68 = At<f32>((void*)v66, 0x10);  // cold
                            f32 v69 = At<f32>((void*)v66, 0x20);  // cold
                            f32 t89 = -(v67);  // cold
                            f32 t90 = -(v68);  // cold
                            At<f32>(loc18, 0x0) = t89;  // cold
                            At<f32>(loc18, 0x4) = t90;  // cold
                            f32 t91 = -(v69);  // cold
                            At<f32>(loc18, 0x8) = t91;  // cold
                            Fn_NormalizedSafe((loc24 + 0x0), (loc18 + 0x0));  // cold
                            f32 t92 = t86 * t86;  // cold
                            f32 t93 = __builtin_elementwise_fma(t87, t87, t92);  // cold
                            u64 v70 = At<u64>((void*)v6, 0x30);  // cold
                            f32 t94 = __builtin_elementwise_fma(t88, t88, t93);  // cold
                            f32 v71 = At<f32>((void*)v70, 0xDA8);  // cold
                            f32 m93;  // cold
                            if (!(t94 > 0.0f)) {  // cold
                             m93 = 0.0f;  // cold
                            } else {
                             u64 v72 = At<u64>(loc0, 0x0);  // cold
                             u64 v73 = At<u64>(loc0, 0x8);  // cold
                             f64 v74 = G_71013BF2E0;  // cold
                             v4f t95 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t94, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v72), vcreate_u64(v73))), 0);  // cold
                             v4f t96 = vcombine_f32(vget_low_f32(vmaxq_f32(t95, vreinterpretq_f32_f64(vsetq_lane_f64(v74, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
                             v4f t97 = vcombine_f32(vrsqrte_f32(vget_low_f32(t96)), vdup_n_f32(0));  // cold
                             v4f t98 = vcombine_f32(vmul_f32(vget_low_f32(t97), vget_low_f32(t97)), vdup_n_f32(0));  // cold
                             v4f t99 = vcombine_f32(vrsqrts_f32(vget_low_f32(t96), vget_low_f32(t98)), vdup_n_f32(0));  // cold
                             v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t97), vget_low_f32(t99)), vdup_n_f32(0));  // cold
                             v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(t100), vget_low_f32(t100)), vdup_n_f32(0));  // cold
                             v4f t102 = vcombine_f32(vrsqrts_f32(vget_low_f32(t96), vget_low_f32(t101)), vdup_n_f32(0));  // cold
                             v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(t100), vget_low_f32(t102)), vdup_n_f32(0));  // cold
                             f32 t104 = t94 * vgetq_lane_f32(t103, 0);  // cold
                             m93 = t104;  // cold
                            }
                            f32 t105 = m93 / v71;  // cold
                            f32 v75 = At<f32>(loc24, 0x0);  // cold
                            f32 v76 = At<f32>(loc24, 0x4);  // cold
                            f32 v77 = At<f32>(loc24, 0x8);  // cold
                            f32 t106 = t105 * v75;  // cold
                            f32 t107 = t105 * v76;  // cold
                            f32 t108 = t105 * v77;  // cold
                            At<f32>(self, 0xD1C) = t106;  // cold
                            At<f32>(self, 0xD20) = t107;  // cold
                            At<f32>(self, 0xD24) = t108;  // cold
                           } else {
                            At<u32>(self, 0xD24) = 0x0;
                            At<u64>(self, 0xD1C) = 0x0;
                           }
                          }
                          tail9:;
                          goto tail10;
                         }
                         tail4:;
                         {
                          u32 v78 = At<u32>((void*)m126, 0x10);
                          f32 m127;
                          if (v78 == 0) {
                           m127 = 0.0f;  // cold
                          } else {
                           u32 t109 = (u32)(v78 - 0x1u);
                           u64 v79 = At<u64>((void*)m126, 0x18);
                           u64 t110 = (u64)((u64)(s64)(s32)t109 * (u64)(s64)(s32)0x1Cu);
                           u64 t111 = (u64)((u8*)v79) + t110;
                           f32 v80 = At<f32>((void*)t111, 0x0);
                           m127 = v80;
                          }
                          f32 m189;
                          f32 m194;
                          f32 m188;
                          if (v39 < m127) {
                           u64 v81 = At<u64>((void*)v15, 0x38);  // cold
                           u64 t112 = (u64)(t29 + 0x30ull);  // cold
                           u64 t113 = (u64)((v40 == 0x2u) ? t112 : t29);  // cold
                           f32 v82 = At<f32>((void*)v81, 0x8);  // cold
                           f32 v83 = At<f32>((void*)v81, 0x18);  // cold
                           f32 v84 = At<f32>((void*)v81, 0x28);  // cold
                           u64 t114 = (u64)(t29 + 0x60ull);  // cold
                           u64 t115 = (u64)(((s32)v40 > (s32)0x2u) ? t114 : t113);  // cold
                           f32 r5 = Fn_EvaluateCurveRaw(t115, 0x0, v39);  // cold
                           u32 v85 = (u32)(s8)At<u8>((void*)t115, 0x2A);  // cold
                           f32 m149;  // cold
                           if (v85 == 0x1u) {  // cold
                            f32 v86 = At<f32>((void*)t115, 0x20);  // cold
                            f32 v87 = At<f32>((void*)t115, 0x24);  // cold
                            f32 t116 = v86 - r5;  // cold
                            f32 t117 = (t116 >= 0.0f) ? v86 : r5;  // cold
                            f32 t118 = t117 - v87;  // cold
                            f32 t119 = (t118 >= 0.0f) ? v87 : t117;  // cold
                            m149 = t119;  // cold
                           } else {
                            f32 m143;  // cold
                            if (v85 == 0x2u) {  // cold
                             f32 v88 = At<f32>((void*)t115, 0x20);  // cold
                             f32 v89 = At<f32>((void*)t115, 0x24);  // cold
                             f32 t120 = v89 - v88;  // cold
                             f32 m138;  // cold
                             if (!(t120 > 0.0f)) {  // cold
                              m138 = v88;  // cold
                             } else {
                              f32 t121 = v89 + 1.1920928955078125e-07f;  // cold
                              f32 m134;  // cold
                              if (r5 > t121) {  // cold
                               f32 t122 = r5 - v89;  // cold
                               f32 t123 = t122 / t120;  // cold
                               u32 t124 = (u32)(t123 != t123 ? 0 : t123 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t123 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t123);  // cold
                               u32 t125 = (u32)(t124 + 0x1u);  // cold
                               f32 t126 = (f32)(s32)t125;  // cold
                               f32 t127 = __builtin_elementwise_fma(-(t120), t126, r5);  // cold
                               m134 = t127;  // cold
                              } else {
                               f32 t128 = v88 + -1.1920928955078125e-07f;  // cold
                               f32 m131;  // cold
                               if (!(r5 < t128)) {  // cold
                                m131 = r5;  // cold
                               } else {
                                f32 t129 = r5 - v88;  // cold
                                f32 t130 = t129 / t120;  // cold
                                u32 t131 = (u32)(t130 != t130 ? 0 : t130 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t130 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t130);  // cold
                                u32 t132 = (u32)(((s32)(t131 - 0x0u) < 0) ? -t131 : t131);  // cold
                                u32 t133 = (u32)(t132 + 0x1u);  // cold
                                f32 t134 = (f32)(s32)t133;  // cold
                                f32 t135 = __builtin_elementwise_fma(t120, t134, r5);  // cold
                                m131 = t135;  // cold
                               }
                               m134 = m131;  // cold
                              }
                              m138 = m134;  // cold
                             }
                             m143 = m138;  // cold
                            } else {
                             m143 = r5;  // cold
                            }
                            m149 = m143;  // cold
                           }
                           u64 v90 = At<u64>((void*)v41, 0x38);  // cold
                           f32 t136 = v82 * m149;  // cold
                           f32 t137 = v83 * m149;  // cold
                           f32 t138 = v84 * m149;  // cold
                           f32 v91 = At<f32>((void*)v90, 0x0);  // cold
                           u32 t139 = __builtin_bit_cast(u32, v91);  // cold
                           v4f m174;  // cold
                           f32 m173;  // cold
                           f32 m175;  // cold
                           if ((u32)(0x7F800000u & (u32)~t139) == 0) {  // cold
                            m174 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                            m173 = 0.0f;  // cold
                            m175 = 0.0f;  // cold
                           } else {
                            f32 v92 = At<f32>((void*)v90, 0x10);  // cold
                            u32 t140 = __builtin_bit_cast(u32, v92);  // cold
                            v4f m166;  // cold
                            f32 m165;  // cold
                            f32 m167;  // cold
                            if ((u32)(0x7F800000u & (u32)~t140) == 0) {  // cold
                             m166 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                             m165 = 0.0f;  // cold
                             m167 = 0.0f;  // cold
                            } else {
                             f32 v93 = At<f32>((void*)v90, 0x20);  // cold
                             u32 t141 = __builtin_bit_cast(u32, v93);  // cold
                             v4f m160;  // cold
                             f32 m159;  // cold
                             f32 m161;  // cold
                             if ((u32)(0x7F800000u & (u32)~t141) == 0) {  // cold
                              m160 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                              m159 = 0.0f;  // cold
                              m161 = 0.0f;  // cold
                             } else {
                              f32 t142 = v92 * v92;  // cold
                              f32 t143 = __builtin_elementwise_fma(v91, v91, t142);  // cold
                              f32 v94 = G_71013BE960;  // cold
                              f32 t144 = __builtin_elementwise_fma(v93, v93, t143);  // cold
                              v4f m156;  // cold
                              f32 m155;  // cold
                              f32 m157;  // cold
                              if (!(t144 >= v94)) {  // cold
                               m156 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                               m155 = 0.0f;  // cold
                               m157 = 0.0f;  // cold
                              } else {
                               v4f t145 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v92, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v91, vdupq_n_f32(0), 0), 1);  // cold
                               f64 t146 = __builtin_bit_cast(f64, (u64)t141);  // cold
                               v4f t147 = vcombine_f32(vmul_f32(vget_low_f32(t145), vget_low_f32(t145)), vdup_n_f32(0));  // cold
                               v4f t148 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t146, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t145), 1));  // cold
                               v4f t149 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t146, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t146, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
                               v4f t150 = vcombine_f32(vget_low_f32(vaddq_f32(t149, t147)), vdup_n_f32(0));  // cold
                               v4f t151 = vcombine_f32(vpadd_f32(vget_low_f32(t150), vget_low_f32(t150)), vdup_n_f32(0));  // cold
                               v4f t152 = vcombine_f32(vrsqrte_f32(vget_low_f32(t151)), vdup_n_f32(0));  // cold
                               v4f t153 = vcombine_f32(vmul_f32(vget_low_f32(t152), vget_low_f32(t152)), vdup_n_f32(0));  // cold
                               v4f t154 = vcombine_f32(vrsqrts_f32(vget_low_f32(t151), vget_low_f32(t153)), vdup_n_f32(0));  // cold
                               v4f t155 = vcombine_f32(vmul_f32(vget_low_f32(t152), vget_low_f32(t154)), vdup_n_f32(0));  // cold
                               v4f t156 = vcombine_f32(vmul_f32(vget_low_f32(t155), vget_low_f32(t155)), vdup_n_f32(0));  // cold
                               v4f t157 = vcombine_f32(vrsqrts_f32(vget_low_f32(t151), vget_low_f32(t156)), vdup_n_f32(0));  // cold
                               v4f t158 = vcombine_f32(vmul_f32(vget_low_f32(t155), vget_low_f32(t157)), vdup_n_f32(0));  // cold
                               v4f t159 = vmulxq_laneq_f32(t148, t158, 0);  // cold
                               f32 t160 = vgetq_lane_f32(t159, 2);  // cold
                               f32 t161 = vgetq_lane_f32(t159, 1);  // cold
                               m156 = t159;  // cold
                               m155 = t161;  // cold
                               m157 = t160;  // cold
                              }
                              m160 = m156;  // cold
                              m159 = m155;  // cold
                              m161 = m157;  // cold
                             }
                             m166 = m160;  // cold
                             m165 = m159;  // cold
                             m167 = m161;  // cold
                            }
                            m174 = m166;  // cold
                            m173 = m165;  // cold
                            m175 = m167;  // cold
                           }
                           f32 t162 = t136 * t136;  // cold
                           f32 t163 = __builtin_elementwise_fma(t137, t137, t162);  // cold
                           u64 v95 = At<u64>((void*)v6, 0x30);  // cold
                           f32 t164 = __builtin_elementwise_fma(t138, t138, t163);  // cold
                           f32 v96 = At<f32>((void*)v95, 0xDA8);  // cold
                           f32 m180;  // cold
                           if (!(t164 > 0.0f)) {  // cold
                            m180 = 0.0f;  // cold
                           } else {
                            v4f t165 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // cold
                            f64 v97 = G_71013BF2E0;  // cold
                            v4f t166 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t164, vdupq_n_f32(0), 0), 0), t165, 0);  // cold
                            v4f t167 = vcombine_f32(vget_low_f32(vmaxq_f32(t166, vreinterpretq_f32_f64(vsetq_lane_f64(v97, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
                            v4f t168 = vcombine_f32(vrsqrte_f32(vget_low_f32(t167)), vdup_n_f32(0));  // cold
                            v4f t169 = vcombine_f32(vmul_f32(vget_low_f32(t168), vget_low_f32(t168)), vdup_n_f32(0));  // cold
                            v4f t170 = vcombine_f32(vrsqrts_f32(vget_low_f32(t167), vget_low_f32(t169)), vdup_n_f32(0));  // cold
                            v4f t171 = vcombine_f32(vmul_f32(vget_low_f32(t168), vget_low_f32(t170)), vdup_n_f32(0));  // cold
                            v4f t172 = vcombine_f32(vmul_f32(vget_low_f32(t171), vget_low_f32(t171)), vdup_n_f32(0));  // cold
                            v4f t173 = vcombine_f32(vrsqrts_f32(vget_low_f32(t167), vget_low_f32(t172)), vdup_n_f32(0));  // cold
                            v4f t174 = vcombine_f32(vmul_f32(vget_low_f32(t171), vget_low_f32(t173)), vdup_n_f32(0));  // cold
                            f32 t175 = t164 * vgetq_lane_f32(t174, 0);  // cold
                            m180 = t175;  // cold
                           }
                           f32 t176 = m180 / v96;  // cold
                           f32 t177 = vgetq_lane_f32(m174, 0) * t176;  // cold
                           f32 t178 = m173 * t176;  // cold
                           f32 t179 = m175 * t176;  // cold
                           m189 = t177;  // cold
                           m194 = t178;  // cold
                           m188 = t179;  // cold
                           goto tail11;  // cold
                          }
                          {
                           u32 v98 = At<u32>((void*)v17, 0x80);
                           u64 t180 = (u64)((u64)v98 & 0x1FFFFull);
                           u64 t182 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t180];
                           u64 v99 = At<u64>((void*)t182, 0x0);
                           u64 v100 = At<u64>((void*)v99, 0x0);
                           u64 v101 = At<u64>((void*)v100, 0x10);
                           ((void (*)(u64, f32, f32))v101)(v99, v39, m127);
                           v4f t183 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                           u64 v102 = At<u64>((void*)v17, 0x30);
                           f32 v103 = At<f32>((void*)v99, 0x90);
                           f32 v104 = At<f32>((void*)v102, 0x68);
                           v4f t184 = vsetq_lane_f32(v104, t183, 0);
                           f32 v105 = G_71019FDA88;
                           v4f t185 = vcombine_f32(vrecpe_f32(vget_low_f32(t184)), vdup_n_f32(0));
                           f32 t186 = v105 * vgetq_lane_f32(t185, 0);
                           v4f t187 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t186, vdupq_n_f32(0), 0), 0), t183, 0);
                           v4f t188 = vcombine_f32(vrecpe_f32(vget_low_f32(t187)), vdup_n_f32(0));
                           f32 t189 = v103 * vgetq_lane_f32(t188, 0);
                           if (t189 < 0.0f) {
                            u64 v106 = At<u64>((void*)v15, 0x38);  // cold
                            At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t183), 0);  // cold
                            At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t183), 1);  // cold
                            f32 v107 = At<f32>((void*)v106, 0x8);  // cold
                            f32 v108 = At<f32>((void*)v106, 0x18);  // cold
                            f32 v109 = At<f32>((void*)v106, 0x28);  // cold
                            u64 v110 = At<u64>((void*)v41, 0x38);  // cold
                            f32 t190 = t189 * v107;  // cold
                            f32 t191 = t189 * v108;  // cold
                            [[gnu::nodebug]] f32 t192 = t189 * v109;  // cold
                            f32 v111 = At<f32>((void*)v110, 0x0);  // cold
                            f32 v112 = At<f32>((void*)v110, 0x10);  // cold
                            f32 v113 = At<f32>((void*)v110, 0x20);  // cold
                            f32 t193 = -(v111);  // cold
                            f32 t194 = -(v112);  // cold
                            At<f32>(loc18, 0x0) = t193;  // cold
                            At<f32>(loc18, 0x4) = t194;  // cold
                            f32 t195 = -(v113);  // cold
                            At<f32>(loc18, 0x8) = t195;  // cold
                            Fn_NormalizedSafe((loc24 + 0x0), (loc18 + 0x0));  // cold
                            f32 t196 = t190 * t190;  // cold
                            [[gnu::nodebug]] f32 t197 = __builtin_elementwise_fma(t191, t191, t196);  // cold
                            u64 v114 = At<u64>((void*)v6, 0x30);  // cold
                            f32 t198 = __builtin_elementwise_fma(t192, t192, t197);  // cold
                            f32 v115 = At<f32>((void*)v114, 0xDA8);  // cold
                            f32 m184;  // cold
                            if (!(t198 > 0.0f)) {  // cold
                             m184 = 0.0f;  // cold
                            } else {
                             u64 v116 = At<u64>(loc0, 0x0);  // cold
                             u64 v117 = At<u64>(loc0, 0x8);  // cold
                             f64 v118 = G_71013BF2E0;  // cold
                             v4f t199 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t198, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v116), vcreate_u64(v117))), 0);  // cold
                             v4f t200 = vcombine_f32(vget_low_f32(vmaxq_f32(t199, vreinterpretq_f32_f64(vsetq_lane_f64(v118, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
                             v4f t201 = vcombine_f32(vrsqrte_f32(vget_low_f32(t200)), vdup_n_f32(0));  // cold
                             v4f t202 = vcombine_f32(vmul_f32(vget_low_f32(t201), vget_low_f32(t201)), vdup_n_f32(0));  // cold
                             v4f t203 = vcombine_f32(vrsqrts_f32(vget_low_f32(t200), vget_low_f32(t202)), vdup_n_f32(0));  // cold
                             v4f t204 = vcombine_f32(vmul_f32(vget_low_f32(t201), vget_low_f32(t203)), vdup_n_f32(0));  // cold
                             v4f t205 = vcombine_f32(vmul_f32(vget_low_f32(t204), vget_low_f32(t204)), vdup_n_f32(0));  // cold
                             v4f t206 = vcombine_f32(vrsqrts_f32(vget_low_f32(t200), vget_low_f32(t205)), vdup_n_f32(0));  // cold
                             v4f t207 = vcombine_f32(vmul_f32(vget_low_f32(t204), vget_low_f32(t206)), vdup_n_f32(0));  // cold
                             f32 t208 = t198 * vgetq_lane_f32(t207, 0);  // cold
                             m184 = t208;  // cold
                            }
                            f32 t209 = m184 / v115;  // warm 1
                            f32 v119 = At<f32>(loc24, 0x0);  // warm 1
                            f32 v120 = At<f32>(loc24, 0x4);  // warm 1
                            f32 v121 = At<f32>(loc24, 0x8);  // warm 1
                            f32 t210 = t209 * v119;  // warm 1
                            f32 t211 = t209 * v120;  // warm 1
                            f32 t212 = t209 * v121;  // warm 1
                            m189 = t210;  // warm 1
                            m194 = t211;  // warm 1
                            m188 = t212;  // warm 1
                            goto tail11;  // warm 1
                           }
                           At<u32>(self, 0xD24) = 0x0;
                           At<u64>(self, 0xD1C) = 0x0;
                           goto tail12;
                          }
                          tail11:;
                          {
                           At<f32>(self, 0xD1C) = m189;
                           At<f32>(self, 0xD20) = m194;
                           At<f32>(self, 0xD24) = m188;
                          }
                          tail12:;
                         }
                         tail10:;
                         u64 t213 = (u64)((u8*)v6) + 0x1038ull;
                         u32 v122 = (u32)At<u8>((void*)t213, 0x0);
                         if (!(((v122 >> 3) & 1) != 0)) {
                          u32 v123 = At<u32>(self, 0xD24);
                          At<u32>(loc30, 0x8) = v123;
                          u64 v124 = At<u64>(self, 0xD1C);
                          At<u64>(loc30, 0x0) = v124;
                         }
                         u64 r8 = Fn_710035873C(v6, a1, a2, (loc30 + 0x10), (loc30 + 0x0), v35, 0x1, f0, 0.0f);
                         m255 = r8;
                        }
                        m270 = m255;
                       }
                       m285 = m270;
                      }
                      m301 = m285;
                     }
                     m317 = m301;
                    }
                    m333 = m317;
                   }
                   m353 = m333;
                  }
                  m373 = m353;
                 }
                 m393 = m373;
                }
                m413 = m393;
               }
               m433 = m413;
              }
              m453 = m433;
             }
             m473 = m453;
            }
            m493 = m473;
           }
           m513 = m493;
          }
          m533 = m513;
         }
         m554 = m533;
        }
        m575 = m554;
       }
       m596 = m575;
      }
      m617 = m596;
     }
     m642 = m617;
    }
    m673 = m642;
   }
   m704 = m673;
  }
  m735 = m704;
 }
 return m735;
}
