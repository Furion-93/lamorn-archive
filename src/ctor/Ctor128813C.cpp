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

struct Floats3f {
 f32 f0, f1, f2;
};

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE54C[] __asm__("g_71013BE54C");
extern const f32 G_71013BE600 __asm__("g_71013BE600");
extern u8 G_71013BE960[] __asm__("g_71013BE960");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_71000E4AF0(void*, u64, void*, u64, void*, f32, f32, f32, f32, f32, f32) __asm__("Fn_71000E4AF0");
u64 Fn_7100122EA0(u64, void*, u64, u64, u64, void*) __asm__("Fn_7100122EA0");
u64 Fn_710017316C(u64) __asm__("Fn_710017316C");
u64 Fn_7100709CE4(u64, void*, void*, void*, void*, void*, f32) __asm__("Fn_7100709CE4");
void Fn_71012897EC(void*, void*, u64, void*, f32) __asm__("Fn_71012897EC");
u64 Fn_710128B53C(u64, u64, u64, void*, u64) __asm__("Fn_710128B53C");
Result Fn_Aimer128924C_Aim(void*, u64, void*, void*) __asm__("_ZNK12Aimer128924C3AimEPK10Pose1B7C1CPK9AudioVec3S5_");
u64 Fn_FindLinkedRecord666548(u64, void*) __asm__("_Z22FindLinkedRecord666548PK9ParamUserP11EntityWorld");
Floats3f Fn_Get1289AE4(void*, void*, u64, void*) __asm__("_Z10Get1289AE4P10Obj1289AE4mmPh");

struct Obj128813C {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x80];
 u32 mUnkB8;  // 0xB8
 u8 mPadBC[0x7C];
 u8 mUnk138;  // 0x138
};

u64 Fn_710128813C(Obj128813C* self, u8* a1, f32 f0) __asm__("Fn_710128813C");

// 0x710128813C
u64 Fn_710128813C(Obj128813C* self, u8* a1, f32 f0) {
 alignas(16) u8 loc0[0x14];
 alignas(4) u8 loc14[0x4DC];
 u32 v0 = self->mUnkB8;
 self->mUnk138 = 0x0;
 u64 m689;
 if ((u32)(v0 + 0x1u) == 0) {
  m689 = (u64)(u64)self;
 } else {
  u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
  u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
  u64 v1 = At<u64>((void*)t2, 0x0);
  u64 m654;
  if (v1 == 0) {
   m654 = (u64)(u64)self;
  } else {
   u32 v2 = At<u32>((void*)v1, 0x18);
   u64 m612;
   if (v2 != v0) {
    m612 = (u64)(u64)self;
   } else {
    u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
    u32 t3 = (u32)(v3 & 0x6u);
    u64 m570;
    if (t3 != 0x2u) {
     m570 = (u64)(u64)self;
    } else {
     u64 v4 = At<u64>((void*)v1, 0x0);
     u64 v5 = At<u64>((void*)v4, 0x10);
     u64 r0 = ((u64 (*)(u64))v5)(v1);
     u64 m534;
     if ((u32)r0 != 0x2803C40Bu) {
      m534 = r0;
     } else {
      u64 v6 = self->mUnk20;
      u64 v7 = At<u64>((void*)v6, 0xF0);
      u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
      u64 m3;
      u64 m10;
      if ((u32)v8 == 0) {
       m3 = v7;
       goto tail0;
      }
      {
       u64 t4 = (u64)(v8 << 2);
       u64 l0 = v7;
       u64 l1 = t4;
       for (;;) {
        u32 v9 = At<u32>((void*)l0, 0x0);
        if (v9 == 0x9007569Fu) {
         m3 = l0;
         goto tail0;
        } else {
         u64 t5 = (u64)(l1 - 0x4ull);
         if (l1 != 0x4ull) {
          u64 nl0 = (u64)((u64)l0 + 0x4);
          u64 nl1 = t5;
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
       u64 t6 = (u64)&((f32*)(v7))[v8];
       u64 m6;
       if ((u8*)m3 == (u8*)t6) {
        m6 = (u64)(u64)G_71013CE3C0;  // cold
       } else {
        u64 v10 = At<u64>((void*)v6, 0xB0);
        u64 t7 = (u64)(m3 - v7);
        u64 t8 = (u64)(v10 + t7);
        m6 = t8;
       }
       m10 = m6;
      }
      tail1:;
      u32 v11 = At<u32>((void*)m10, 0x0);
      u64 m498;
      if ((u32)(v11 + 0x1u) == 0) {
       m498 = r0;
      } else {
       u64 t9 = (u64)((u64)v11 & 0x1FFFFull);
       u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
       u64 v12 = At<u64>((void*)t11, 0x0);
       u64 m462;
       if (v12 == 0) {
        m462 = r0;
       } else {
        u32 v13 = At<u32>((void*)v12, 0x18);
        u64 m426;
        if (v13 != v11) {
         m426 = r0;
        } else {
         u32 v14 = (u32)At<u8>((void*)v12, 0x1C);
         u32 t12 = (u32)(v14 & 0x6u);
         u64 m390;
         if (t12 != 0x2u) {
          m390 = r0;
         } else {
          u64 v15 = At<u64>((void*)v12, 0x0);
          u64 v16 = At<u64>((void*)v15, 0x10);
          u64 r1 = ((u64 (*)(u64))v16)(v12);
          u64 m358;
          if ((u32)r1 != 0x9007569Fu) {
           m358 = r1;
          } else {
           u64 r2 = Fn_FindLinkedRecord666548(v12, a1);
           u64 m326;
           if (r2 == 0) {
            m326 = r2;
           } else {
            u64 v17 = At<u64>((void*)r2, 0x168);
            u64 v18 = self->mUnk30;
            u64 v19 = At<u64>((void*)v17, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x18);
            new ((loc14 + 0x8C)) Result(((Result (*)(u64))v20)(v17));
            f64 v21 = At<f64>((void*)r2, 0x28);
            f64 v22 = At<f64>((void*)r2, 0x30);
            f64 v23 = At<f64>((void*)r2, 0x120);
            f64 v24 = At<f64>((void*)r2, 0x128);
            f64 v25 = At<f64>((void*)r2, 0x38);
            f64 v26 = At<f64>((void*)r2, 0x130);
            f64 t13 = v22 - v24;
            u64 v27 = At<u64>(G_71013BFA88, 0x18);
            f64 t14 = v21 - v23;
            f64 t15 = v25 - v26;
            u32 v28 = At<u32>(G_71013BFA88, 0x20);
            f32 v29 = At<f32>(loc14, 0x8C);
            f32 v30 = At<f32>(loc14, 0x90);
            At<u32>(loc14, 0x3C) = v28;
            f32 v31 = At<f32>(loc14, 0x94);
            f32 v32 = At<f32>(loc14, 0x98);
            At<u32>(loc14, 0x4C) = 0x0;
            At<u64>(loc14, 0x44) = 0x0;
            f32 t16 = (f32)t13;
            At<u64>(loc14, 0x34) = v27;
            At<u32>(loc14, 0x30) = 0xFFFFFFFF;
            f32 t17 = (f32)t14;
            f32 t18 = (f32)t15;
            f32 t19 = v30 + t16;
            f32 t20 = v29 + t17;
            f32 t21 = v32 + t17;
            f32 t22 = v31 + t18;
            f32 v33 = At<f32>(loc14, 0x9C);
            f32 v34 = At<f32>(loc14, 0xA0);
            f32 t23 = v34 + t18;
            f32 t24 = v33 + t16;
            f32 t25 = t20 + t21;
            f32 t26 = t22 + t23;
            f32 t27 = t19 + t24;
            f32 t28 = t25 * 0.5f;
            f32 t29 = t26 * 0.5f;
            f32 t30 = t27 * 0.5f;
            At<f32>(loc14, 0x58) = t29;
            At<f32>(loc14, 0x50) = t28;
            At<f32>(loc14, 0x54) = t30;
            f32 v35 = At<f32>((void*)v18, 0xB0);
            u64 r4 = Fn_7100709CE4(v1, a1, (loc14 + 0x50), (loc14 + 0x44), (loc14 + 0x34), (loc14 + 0x30), v35);
            u64 m294;
            if ((((u32)r4 >> 0) & 1) == 0) {
             m294 = r4;
            } else {
             new ((loc14 + 0x0)) Result(Fn_Aimer128924C_Aim(self, r2, (loc14 + 0x44), (loc14 + 0x34)));
             f32 v36 = At<f32>(loc14, 0x8);
             f32 v37 = At<f32>(loc14, 0x10);
             f32 v38 = At<f32>(loc14, 0x14);
             f32 v39 = At<f32>(loc14, 0x18);
             At<f32>(loc14, 0x94) = v36;
             At<f32>(loc14, 0x98) = v37;
             f32 v40 = At<f32>(loc14, 0x20);
             f32 v41 = At<f32>(loc14, 0x24);
             u64 v42 = At<u64>(loc14, 0x0);
             At<u64>(loc14, 0x8C) = v42;
             At<f32>(loc14, 0x9C) = v38;
             At<f32>(loc14, 0xA0) = v39;
             At<f32>(loc14, 0xA4) = v40;
             At<f32>(loc14, 0xA8) = v41;
             f32 v43 = At<f32>(loc14, 0x28);
             At<f32>(loc14, 0xAC) = v43;
             Fn_71012897EC(self, a1, v12, (loc14 + 0x8C), f0);
             f32 v44 = At<f32>(loc14, 0x8);
             f32 v45 = At<f32>(loc14, 0x10);
             f32 v46 = At<f32>(loc14, 0x14);
             f32 v47 = At<f32>(loc14, 0x18);
             At<f32>(loc14, 0x94) = v44;
             At<f32>(loc14, 0x98) = v45;
             f32 v48 = At<f32>(loc14, 0x20);
             f32 v49 = At<f32>(loc14, 0x24);
             u64 v50 = At<u64>(loc14, 0x0);
             At<u64>(loc14, 0x8C) = v50;
             At<f32>(loc14, 0x9C) = v46;
             At<f32>(loc14, 0xA0) = v47;
             At<f32>(loc14, 0xA4) = v48;
             At<f32>(loc14, 0xA8) = v49;
             f32 v51 = At<f32>(loc14, 0x28);
             At<f32>(loc14, 0xAC) = v51;
             Floats3f r7 = Fn_Get1289AE4(self, a1, v12, (loc14 + 0x8C));
             u64 xj7_0 = JUNK_X(0);
             f32 v52 = At<f32>((void*)r2, 0x84);
             f32 v53 = At<f32>((void*)r2, 0x88);
             f32 t31 = v52 * v52;
             f32 t32 = __builtin_elementwise_fma(v53, v53, t31);
             f32 v54 = At<f32>((void*)r2, 0x8C);
             f32 t33 = __builtin_elementwise_fma(v54, v54, t32);
             v4f t34 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
             f32 m16;
             if (!(t33 > 0.0f)) {
              m16 = 0.0f;  // cold
             } else {
              f64 v55 = At<f64>(G_71013BF2E0, 0);
              v4f t35 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 0), t34, 0);
              v4f t36 = vcombine_f32(vget_low_f32(vmaxq_f32(t35, vreinterpretq_f32_f64(vsetq_lane_f64(v55, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
              v4f t37 = vcombine_f32(vrsqrte_f32(vget_low_f32(t36)), vdup_n_f32(0));
              v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
              v4f t39 = vcombine_f32(vrsqrts_f32(vget_low_f32(t36), vget_low_f32(t38)), vdup_n_f32(0));
              v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
              v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
              v4f t42 = vcombine_f32(vrsqrts_f32(vget_low_f32(t36), vget_low_f32(t41)), vdup_n_f32(0));
              v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
              f32 t44 = t33 * vgetq_lane_f32(t43, 0);
              m16 = t44;
             }
             f32 t45 = r7.f1 * r7.f1;
             f32 t46 = __builtin_elementwise_fma(r7.f0, r7.f0, t45);
             f32 v56 = G_71013BE600;
             f32 t47 = m16 * f0;
             f32 t48 = __builtin_elementwise_fma(r7.f2, r7.f2, t46);
             f32 m20;
             if (!(t48 >= v56)) {
              m20 = t47;
             } else {
              f32 t49 = r7.f0 * r7.f0;
              f32 t50 = __builtin_elementwise_fma(r7.f1, r7.f1, t49);
              u64 v57 = self->mUnk30;
              f32 t51 = __builtin_elementwise_fma(r7.f2, r7.f2, t50);
              f32 v58 = At<f32>((void*)v57, 0xC8);
              f32 m18;
              if (!(t51 > 0.0f)) {
               m18 = 0.0f;  // cold
              } else {
               v4f t52 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t51, vdupq_n_f32(0), 0), 0), t34, 0);
               f64 v59 = At<f64>(G_71013BF2E0, 0);
               v4f t53 = vcombine_f32(vget_low_f32(vmaxq_f32(t52, vreinterpretq_f32_f64(vsetq_lane_f64(v59, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
               v4f t54 = vcombine_f32(vrsqrte_f32(vget_low_f32(t53)), vdup_n_f32(0));
               v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t54)), vdup_n_f32(0));
               v4f t56 = vcombine_f32(vrsqrts_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));
               v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t56)), vdup_n_f32(0));
               v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t57)), vdup_n_f32(0));
               v4f t59 = vcombine_f32(vrsqrts_f32(vget_low_f32(t53), vget_low_f32(t58)), vdup_n_f32(0));
               v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t59)), vdup_n_f32(0));
               f32 t61 = t51 * vgetq_lane_f32(t60, 0);
               m18 = t61;
              }
              f32 t62 = v58 * m18;
              f32 t63 = t62 * f0;
              f32 t64 = t63 - t47;
              f32 t65 = (t64 >= 0.0f) ? t63 : t47;
              m20 = t65;
             }
             f32 t66 = __builtin_fabsf(m20);
             f32 v60 = G_71013BEEAC;
             u64 m233;
             u64 m229;
             u64 m262;
             if (t66 < v60) {
              m233 = (u64)(u64)self;
              m229 = xj7_0;
              goto tail2;
             }
             {
              f32 v61 = At<f32>(loc14, 0x4);
              f32 v62 = At<f32>(loc14, 0x14);
              f32 t67 = r7.f1 * v62;
              f32 v63 = At<f32>(loc14, 0x24);
              f32 t68 = __builtin_elementwise_fma(r7.f0, v61, t67);
              f32 t69 = __builtin_elementwise_fma(r7.f2, v63, t68);
              f32 t70 = v61 * t69;
              f32 t71 = r7.f0 - t70;
              u32 t72 = __builtin_bit_cast(u32, t71);
              u64 m172;
              u64 m168;
              u64 m198;
              if ((u32)(0x7F800000u & (u32)~t72) == 0) {
               m233 = (u64)(u64)self;
               m229 = xj7_0;
               goto tail2;
              }
              {
               f32 t73 = v62 * t69;
               f32 t74 = r7.f1 - t73;
               u32 t75 = __builtin_bit_cast(u32, t74);
               if ((u32)(0x7F800000u & (u32)~t75) == 0) {
                m233 = (u64)(u64)self;
                m229 = xj7_0;
                goto tail2;
               }
               f32 t76 = v63 * t69;
               f32 t77 = r7.f2 - t76;
               u32 t78 = __builtin_bit_cast(u32, t77);
               if ((u32)(0x7F800000u & (u32)~t78) == 0) {
                m233 = (u64)(u64)self;
                m229 = xj7_0;
                goto tail2;
               }
               f32 t79 = t74 * t74;
               f32 t80 = __builtin_elementwise_fma(t71, t71, t79);
               f32 v64 = At<f32>(G_71013BE960, 0);
               f32 t81 = __builtin_elementwise_fma(t77, t77, t80);
               if (!(t81 >= v64)) {
                m233 = (u64)(u64)self;
                m229 = xj7_0;
                goto tail2;
               }
               v4f t82 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t74, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t71, vdupq_n_f32(0), 0), 1);
               f64 t83 = __builtin_bit_cast(f64, (u64)t78);
               v4f t84 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t83, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t83, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
               u64 v65 = At<u64>((void*)v12, 0x30);
               f32 v66 = At<f32>(loc14, 0x50);
               f32 v67 = At<f32>(loc14, 0x54);
               f32 v68 = At<f32>(loc14, 0x58);
               At<f32>(loc14, 0x294) = v66;
               At<f32>(loc14, 0x298) = v67;
               At<f32>(loc14, 0x29C) = v68;
               v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(t82), vget_low_f32(t82)), vdup_n_f32(0));
               v4f t86 = vcombine_f32(vget_low_f32(vaddq_f32(t84, t85)), vdup_n_f32(0));
               v4f t87 = vcombine_f32(vpadd_f32(vget_low_f32(t86), vget_low_f32(t86)), vdup_n_f32(0));
               v4f t88 = vcombine_f32(vrsqrte_f32(vget_low_f32(t87)), vdup_n_f32(0));
               v4f t89 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t88)), vdup_n_f32(0));
               v4f t90 = vcombine_f32(vrsqrts_f32(vget_low_f32(t87), vget_low_f32(t89)), vdup_n_f32(0));
               v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t90)), vdup_n_f32(0));
               v4f t92 = vcombine_f32(vmul_f32(vget_low_f32(t91), vget_low_f32(t91)), vdup_n_f32(0));
               v4f t93 = vcombine_f32(vrsqrts_f32(vget_low_f32(t87), vget_low_f32(t92)), vdup_n_f32(0));
               f32 v69 = At<f32>((void*)v65, 0xDA8);
               v4f t94 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t83, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t82), 1));
               v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(t91), vget_low_f32(t93)), vdup_n_f32(0));
               f32 t96 = -(v61);
               f32 t97 = -(v62);
               At<f32>(loc14, 0x2EC) = t96;
               f32 t98 = m20 + v69;
               f32 t99 = -(v63);
               At<f32>(loc14, 0x2F0) = t97;
               v4f t100 = vmulxq_laneq_f32(t94, t95, 0);
               At<f32>(loc14, 0x2F4) = t99;
               f32 t101 = v61 * t98;
               f32 t102 = v62 * t98;
               At<f32>(loc14, 0x2F8) = t98;
               At<f32>(loc14, 0x2C4) = t98;
               f32 t103 = t98 * vgetq_lane_f32(t100, 0);
               f32 t104 = t98 * vgetq_lane_f32(t100, 1);
               f32 t105 = t98 * vgetq_lane_f32(t100, 2);
               f32 t106 = v62 * vgetq_lane_f32(t100, 2);
               f32 t107 = __builtin_elementwise_fma(-v63, vgetq_lane_f32(t100, 1), t106);
               At<f64>(loc14, 0x2B8) = vgetq_lane_f64(vreinterpretq_f64_f32(t100), 0);
               At<f32>(loc14, 0x2C0) = vgetq_lane_f32(t100, 2);
               f32 t108 = v66 + t103;
               f32 t109 = t104 + v67;
               f32 t110 = t105 + v68;
               f32 t111 = v63 * t98;
               u32 t112 = __builtin_bit_cast(u32, t107);
               f32 t113 = t108 - t101;
               f32 t114 = t108 - v66;
               f32 t115 = t109 - v67;
               f32 t116 = t109 - t102;
               f32 t117 = t110 - t111;
               f32 t118 = t110 - v68;
               f32 t119 = vgetq_lane_f32(t100, 2);
               At<f32>(loc14, 0x2A0) = t108;
               At<f32>(loc14, 0x2A4) = t109;
               At<f32>(loc14, 0x2A8) = t110;
               At<f32>(loc14, 0x2C8) = t108;
               At<f32>(loc14, 0x2CC) = t109;
               At<f32>(loc14, 0x2D0) = t110;
               At<f32>(loc14, 0x2AC) = t114;
               At<f32>(loc14, 0x2B0) = t115;
               f32 t120 = t113 - t108;
               f32 t121 = vgetq_lane_f32(t100, 1);
               At<f32>(loc14, 0x2B4) = t118;
               f32 t122 = t116 - t109;
               f32 t123 = t117 - t110;
               At<f32>(loc14, 0x2D4) = t113;
               At<f32>(loc14, 0x2D8) = t116;
               At<f32>(loc14, 0x2DC) = t117;
               At<f32>(loc14, 0x2E0) = t120;
               At<f32>(loc14, 0x2E4) = t122;
               At<f32>(loc14, 0x2E8) = t123;
               v4f m35;
               f32 m34;
               f32 m36;
               if ((u32)(0x7F800000u & (u32)~t112) == 0) {
                goto tail4;  // cold
               }
               {
                f32 t124 = v63 * vgetq_lane_f32(t100, 0);
                f32 t125 = __builtin_elementwise_fma(-v61, vgetq_lane_f32(t100, 2), t124);
                u32 t126 = __builtin_bit_cast(u32, t125);
                if ((u32)(0x7F800000u & (u32)~t126) == 0) {
                 goto tail4;  // cold
                }
                f32 t127 = v61 * vgetq_lane_f32(t100, 1);
                f32 t128 = __builtin_elementwise_fma(-v62, vgetq_lane_f32(t100, 0), t127);
                u32 t129 = __builtin_bit_cast(u32, t128);
                if ((u32)(0x7F800000u & (u32)~t129) == 0) {
                 goto tail4;  // cold
                }
                f32 t130 = t125 * t125;
                f32 t131 = __builtin_elementwise_fma(t107, t107, t130);
                f32 t132 = __builtin_elementwise_fma(t128, t128, t131);
                v4f m27;
                f32 m26;
                f32 m28;
                if (!(t132 >= v64)) {
                 m27 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                 m26 = 0.0f;
                 m28 = 0.0f;
                } else {
                 v4f t133 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t125, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t107, vdupq_n_f32(0), 0), 1);
                 f64 t134 = __builtin_bit_cast(f64, (u64)t129);
                 v4f t135 = vcombine_f32(vmul_f32(vget_low_f32(t133), vget_low_f32(t133)), vdup_n_f32(0));
                 v4f t136 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t134, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t133), 1));
                 v4f t137 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t134, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t134, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                 v4f t138 = vcombine_f32(vget_low_f32(vaddq_f32(t137, t135)), vdup_n_f32(0));
                 v4f t139 = vcombine_f32(vpadd_f32(vget_low_f32(t138), vget_low_f32(t138)), vdup_n_f32(0));
                 v4f t140 = vcombine_f32(vrsqrte_f32(vget_low_f32(t139)), vdup_n_f32(0));
                 v4f t141 = vcombine_f32(vmul_f32(vget_low_f32(t140), vget_low_f32(t140)), vdup_n_f32(0));
                 v4f t142 = vcombine_f32(vrsqrts_f32(vget_low_f32(t139), vget_low_f32(t141)), vdup_n_f32(0));
                 v4f t143 = vcombine_f32(vmul_f32(vget_low_f32(t140), vget_low_f32(t142)), vdup_n_f32(0));
                 v4f t144 = vcombine_f32(vmul_f32(vget_low_f32(t143), vget_low_f32(t143)), vdup_n_f32(0));
                 v4f t145 = vcombine_f32(vrsqrts_f32(vget_low_f32(t139), vget_low_f32(t144)), vdup_n_f32(0));
                 v4f t146 = vcombine_f32(vmul_f32(vget_low_f32(t143), vget_low_f32(t145)), vdup_n_f32(0));
                 v4f t147 = vmulxq_laneq_f32(t136, t146, 0);
                 f32 t148 = vgetq_lane_f32(t147, 2);
                 f32 t149 = vgetq_lane_f32(t147, 1);
                 m27 = t147;
                 m26 = t149;
                 m28 = t148;
                }
                m35 = m27;
                m34 = m26;
                m36 = m28;
                goto tail6;
               }
               tail4:;
               {
                m35 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m34 = 0.0f;
                m36 = 0.0f;
               }
               tail6:;
               f32 t150 = t98 + t98;
               At<f32>(loc14, 0x2FC) = t113;
               At<f32>(loc14, 0x300) = t116;
               f32 t151 = -(vgetq_lane_f32(m35, 0));
               At<f32>(loc14, 0x334) = t116;
               f32 t152 = -(m34);
               f32 t153 = -(m36);
               f32 t154 = v69 * 1.5f;
               At<f32>(loc14, 0x330) = t113;
               f32 t155 = t154 * vgetq_lane_f32(m35, 0);
               f32 t156 = t154 * m34;
               f32 t157 = t154 * m36;
               At<f32>(loc14, 0x32C) = t154;
               At<f32>(loc14, 0x360) = t154;
               f32 t158 = -(vgetq_lane_f32(t100, 0));
               f32 t159 = vgetq_lane_f32(t100, 0) * t150;
               At<f32>(loc14, 0x364) = t113;
               At<f32>(loc14, 0x368) = t116;
               At<f32>(loc14, 0x394) = t150;
               f32 t160 = t113 + t155;
               f32 t161 = t116 + t156;
               f32 t162 = t113 - t155;
               f32 t163 = t116 - t156;
               f32 t164 = t117 + t157;
               f32 t165 = t117 - t157;
               f32 t166 = t113 - t159;
               At<f32>(loc14, 0x338) = t117;
               At<f32>(loc14, 0x304) = t117;
               At<f32>(loc14, 0x36C) = t117;
               At<f32>(loc14, 0x388) = t158;
               At<u32>(loc14, 0x290) = 0x7;
               u64 v70 = At<u64>(a1, 0x6F02B8);
               f32 t167 = t160 - t113;
               At<f32>(loc14, 0x308) = t160;
               f32 t168 = t121 * t150;
               f32 t169 = t162 - t113;
               f32 t170 = t163 - t116;
               At<f32>(loc14, 0x33C) = t162;
               At<f32>(loc14, 0x340) = t163;
               f32 t171 = -(t121);
               f32 t172 = -(t119);
               f32 t173 = t119 * t150;
               f32 t174 = t161 - t116;
               f32 t175 = t165 - t117;
               At<f32>(loc14, 0x344) = t165;
               f32 t176 = t166 - t113;
               f32 t177 = v69 * vgetq_lane_f32(m35, 0);
               f32 t178 = v69 * m34;
               f32 t179 = t164 - t117;
               At<f32>(loc14, 0x30C) = t161;
               f32 t180 = t116 - t168;
               f32 t181 = t117 - t173;
               At<f32>(loc14, 0x38C) = t171;
               At<f32>(loc14, 0x310) = t164;
               At<f32>(loc14, 0x314) = t167;
               At<f32>(loc14, 0x37C) = t176;
               At<f32>(loc14, 0x390) = t172;
               f32 t182 = t180 - t116;
               f32 t183 = v69 * m36;
               f32 t184 = t181 - t117;
               f32 t185 = t166 + t177;
               f32 t186 = t180 + t178;
               f32 t187 = t166 - t177;
               f32 t188 = t180 - t178;
               At<void*>(loc0, 0x0) = self;
               At<f32>(loc14, 0x324) = m34;
               At<f32>(loc14, 0x328) = m36;
               At<f32>(loc14, 0x354) = t151;
               At<f32>(loc14, 0x358) = t152;
               f32 t189 = t181 + t183;
               f32 t190 = t181 - t183;
               At<f32>(loc14, 0x380) = t182;
               At<f32>(loc14, 0x384) = t184;
               f32 t191 = t185 - t166;
               f32 t192 = t186 - t180;
               f32 t193 = t187 - t166;
               f32 t194 = t188 - t180;
               At<f32>(loc14, 0x318) = t174;
               At<f32>(loc14, 0x31C) = t179;
               At<f32>(loc14, 0x320) = vgetq_lane_f32(m35, 0);
               f32 t195 = t189 - t181;
               f32 t196 = t190 - t181;
               At<f32>(loc14, 0x348) = t169;
               At<f32>(loc14, 0x34C) = t170;
               At<f32>(loc14, 0x350) = t175;
               At<f32>(loc14, 0x35C) = t153;
               At<f32>(loc14, 0x370) = t166;
               At<f32>(loc14, 0x374) = t180;
               At<f32>(loc14, 0x378) = t181;
               At<f32>(loc14, 0x398) = t166;
               At<f32>(loc14, 0x39C) = t180;
               At<f32>(loc14, 0x3A0) = t181;
               At<f32>(loc14, 0x3A4) = t185;
               At<f32>(loc14, 0x3A8) = t186;
               At<f32>(loc14, 0x3AC) = t189;
               At<f32>(loc14, 0x3B0) = t191;
               At<f32>(loc14, 0x3B4) = t192;
               At<f32>(loc14, 0x3BC) = vgetq_lane_f32(m35, 0);
               At<f32>(loc14, 0x3C0) = m34;
               At<f32>(loc14, 0x3C4) = m36;
               At<f32>(loc14, 0x3C8) = v69;
               At<f32>(loc14, 0x3CC) = t166;
               At<f32>(loc14, 0x3D0) = t180;
               At<f32>(loc14, 0x3D4) = t181;
               At<f32>(loc14, 0x3D8) = t187;
               At<f32>(loc14, 0x3DC) = t188;
               At<f32>(loc14, 0x3E0) = t190;
               At<f32>(loc14, 0x3E4) = t193;
               At<f32>(loc14, 0x3E8) = t194;
               At<f32>(loc14, 0x3F0) = t151;
               At<f32>(loc14, 0x3F4) = t152;
               At<f32>(loc14, 0x3F8) = t153;
               At<void*>(loc0, 0x8) = a1;
               At<f32>(loc14, 0x3FC) = v69;
               At<f32>(loc14, 0x3B8) = t195;
               At<f32>(loc14, 0x3EC) = t196;
               u64 m68;
               f32 m61;
               f32 m62;
               u64 m65;
               if (v70 == 0) {
                u64 v71 = At<u64>(loc0, 0x8);  // cold
                u64 r8 = Fn_710017316C(v71);  // cold
                u64 v72 = At<u64>(a1, 0x6F02B8);  // cold
                m68 = v72;  // cold
                m61 = 0.0f;  // cold
                m62 = 0.0f;  // cold
                m65 = r8;  // cold
               } else {
                m68 = v70;
                m61 = t190;
                m62 = t185;
                m65 = xj7_0;
               }
               u64 v73 = At<u64>((void*)r2, 0x1A8);
               u64 v74 = At<u64>((void*)r2, 0x198);
               At<u64>(loc14, 0x444) = v73;
               u32 v75 = At<u32>((void*)r2, 0x0);
               u64 v76 = At<u64>(G_71013BFA88, 0);
               u32 v77 = At<u32>(G_71013BFA88, 0x8);
               u64 m143;
               f32 l2 = m61;
               f32 l3 = m62;
               u64 l4 = m65;
               u64 l5 = 0x0;
               for (;;) {
                u64 v78 = At<u64>(loc14, 0x444);
                u64 t197 = (u64)((u64)(u64)((loc14 + 0x290)) + l5);
                At<u32>(loc14, 0x8C) = 0x0;
                u64 t198 = (u64)(t197 + 0x4ull);
                At<u32>(loc14, 0x5C) = v75;
                Fn_71000E4AF0((u8*)m68 + 0x1E190, t198, (loc14 + 0x5C), v78, (loc14 + 0x8C), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), l2, l3);
                At<u64>(loc14, 0x6C) = v76;
                At<u64>(loc14, 0x84) = 0x0;
                u32 v79 = At<u32>(G_71013CB294, 0);
                At<u32>(loc14, 0x74) = v77;
                At<u32>(loc14, 0x78) = v79;
                At<u32>(loc14, 0x7C) = v79;
                At<u32>(loc14, 0x80) = v79;
                At<u64>(loc14, 0x5C) = 0xFFFFFFFF00000000;
                At<u64>(loc14, 0x64) = 0xFFFFFFFF;
                u64 r10 = Fn_7100122EA0(m68, (loc14 + 0x8C), t198, v74, 0x0, (loc14 + 0x5C));
                u64 m127;
                if ((u32)r10 != 0x2u) {
                 m127 = r10;
                 goto tail7;
                } else {
                 u64 v80 = At<u64>(loc0, 0x8);
                 u64 r11 = Fn_710128B53C(v1, v80, t198, (loc14 + 0x5C), 0x1);
                 if ((((u32)r11 >> 0) & 1) != 0) {
                  f32 v81 = At<f32>(loc14, 0x6C);
                  f32 v82 = At<f32>(loc14, 0x70);
                  f32 v83 = At<f32>(loc14, 0x74);
                  f32 t199 = v62 * v82;
                  f32 v84 = At<f32>(G_71013BE54C, 0);
                  f32 t200 = __builtin_elementwise_fma(v81, v61, t199);
                  f32 t201 = __builtin_elementwise_fma(v83, v63, t200);
                  if (t201 <= v84) {
                   f32 v85 = At<f32>(loc14, 0x14);  // cold
                   f32 v86 = At<f32>(loc14, 0x24);  // cold
                   u64 t202 = (u64)((u64)(u64)((loc14 + 0x290)) + l5);  // cold
                   f32 t203 = -(v85 * v83);  // cold
                   f32 t204 = __builtin_elementwise_fma(v82, v86, t203);  // cold
                   u32 t205 = __builtin_bit_cast(u32, t204);  // cold
                   v4f m80;  // cold
                   f32 m85;  // cold
                   f32 m81;  // cold
                   if ((u32)(0x7F800000u & (u32)~t205) == 0) {  // cold
                    goto tail9;  // cold
                   }
                   {
                    f32 v87 = At<f32>(loc14, 0x4);  // cold
                    f32 t206 = -(v86 * v81);  // cold
                    f32 t207 = __builtin_elementwise_fma(v83, v87, t206);  // cold
                    u32 t208 = __builtin_bit_cast(u32, t207);  // cold
                    if ((u32)(0x7F800000u & (u32)~t208) == 0) {  // cold
                     goto tail9;  // cold
                    }
                    f32 t209 = -(v87 * v82);  // cold
                    f32 t210 = __builtin_elementwise_fma(v81, v85, t209);  // cold
                    u32 t211 = __builtin_bit_cast(u32, t210);  // cold
                    if ((u32)(0x7F800000u & (u32)~t211) == 0) {  // cold
                     goto tail9;  // cold
                    }
                    f32 t212 = t207 * t207;  // cold
                    f32 t213 = __builtin_elementwise_fma(t204, t204, t212);  // cold
                    f32 t214 = __builtin_elementwise_fma(t210, t210, t213);  // cold
                    v4f m69;  // cold
                    f32 m74;  // cold
                    f32 m70;  // cold
                    if (!(t214 >= v64)) {  // cold
                     m69 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                     m74 = 0.0f;  // cold
                     m70 = 0.0f;  // cold
                    } else {
                     v4f t215 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t207, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t204, vdupq_n_f32(0), 0), 1);  // cold
                     f64 t216 = __builtin_bit_cast(f64, (u64)t211);  // cold
                     v4f t217 = vcombine_f32(vmul_f32(vget_low_f32(t215), vget_low_f32(t215)), vdup_n_f32(0));  // cold
                     v4f t218 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t216, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t215), 1));  // cold
                     v4f t219 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t216, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t216, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
                     v4f t220 = vcombine_f32(vget_low_f32(vaddq_f32(t219, t217)), vdup_n_f32(0));  // cold
                     v4f t221 = vcombine_f32(vpadd_f32(vget_low_f32(t220), vget_low_f32(t220)), vdup_n_f32(0));  // cold
                     v4f t222 = vcombine_f32(vrsqrte_f32(vget_low_f32(t221)), vdup_n_f32(0));  // cold
                     v4f t223 = vcombine_f32(vmul_f32(vget_low_f32(t222), vget_low_f32(t222)), vdup_n_f32(0));  // cold
                     v4f t224 = vcombine_f32(vrsqrts_f32(vget_low_f32(t221), vget_low_f32(t223)), vdup_n_f32(0));  // cold
                     v4f t225 = vcombine_f32(vmul_f32(vget_low_f32(t222), vget_low_f32(t224)), vdup_n_f32(0));  // cold
                     v4f t226 = vcombine_f32(vmul_f32(vget_low_f32(t225), vget_low_f32(t225)), vdup_n_f32(0));  // cold
                     v4f t227 = vcombine_f32(vrsqrts_f32(vget_low_f32(t221), vget_low_f32(t226)), vdup_n_f32(0));  // cold
                     v4f t228 = vcombine_f32(vmul_f32(vget_low_f32(t225), vget_low_f32(t227)), vdup_n_f32(0));  // cold
                     v4f t229 = vmulxq_laneq_f32(t218, t228, 0);  // cold
                     f32 t230 = vgetq_lane_f32(t229, 2);  // cold
                     f32 t231 = vgetq_lane_f32(t229, 1);  // cold
                     m69 = t229;  // cold
                     m74 = t231;  // cold
                     m70 = t230;  // cold
                    }
                    m80 = m69;  // cold
                    m85 = m74;  // cold
                    m81 = m70;  // cold
                    goto tail11;  // cold
                   }
                   tail9:;
                   {
                    m80 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                    m85 = 0.0f;  // cold
                    m81 = 0.0f;  // cold
                   }
                   tail11:;
                   f32 v88 = At<f32>(loc14, 0x68);  // cold
                   f32 v89 = At<f32>((void*)t202, 0x30);  // cold
                   f32 v90 = At<f32>((void*)t202, 0x28);  // cold
                   f32 v91 = At<f32>((void*)t202, 0x2C);  // cold
                   f32 v92 = At<f32>((void*)t202, 0xC);  // cold
                   f32 v93 = At<f32>((void*)t202, 0x4);  // cold
                   f32 v94 = At<f32>((void*)t202, 0x8);  // cold
                   if (!(vgetq_lane_f32(m80, 0) == 0.0f)) {  // cold
                    goto tail12;  // cold
                   } else {
                    if (!(m85 == 0.0f)) {  // cold
                     goto tail12;  // cold
                    } else {
                     if (m81 == 0.0f) {  // cold
                      goto tail8;  // cold
                     } else {
                      goto tail12;  // cold
                     }
                    }
                   }
                   tail12:;
                   {
                    f32 t232 = v88 * v90;  // cold
                    f32 t233 = v88 * v91;  // cold
                    f32 t234 = v88 * v89;  // cold
                    f32 t235 = -(m85 * v83);  // cold
                    f32 t236 = t232 + v93;  // cold
                    f32 t237 = t233 + v94;  // cold
                    f32 t238 = __builtin_elementwise_fma(v82, m81, t235);  // cold
                    f32 t239 = t234 + v92;  // cold
                    f32 t240 = -(m85);  // cold
                    f32 t241 = -(m81);  // cold
                    f32 t242 = -(vgetq_lane_f32(m80, 0));  // cold
                    u32 t243 = __builtin_bit_cast(u32, t238);  // cold
                    u64 m112;  // cold
                    v4f m107;  // cold
                    f32 m111;  // cold
                    f32 m108;  // cold
                    if ((u32)(0x7F800000u & (u32)~t243) == 0) {  // cold
                     goto tail15;  // cold
                    }
                    {
                     f32 t244 = -(m81 * v81);  // cold
                     f32 t245 = __builtin_elementwise_fma(v83, vgetq_lane_f32(m80, 0), t244);  // cold
                     u32 t246 = __builtin_bit_cast(u32, t245);  // cold
                     u64 m96;  // cold
                     u64 m103;  // cold
                     v4f m98;  // cold
                     f32 m102;  // cold
                     f32 m99;  // cold
                     if ((u32)(0x7F800000u & (u32)~t246) == 0) {  // cold
                      goto tail15;  // cold
                     }
                     {
                      f32 t247 = -(vgetq_lane_f32(m80, 0) * v82);  // cold
                      f32 t248 = __builtin_elementwise_fma(v81, m85, t247);  // cold
                      u64 v95 = At<u64>(loc0, 0x0);  // cold
                      u32 t249 = __builtin_bit_cast(u32, t248);  // cold
                      if ((u32)(0x7F800000u & (u32)~t249) == 0) {  // cold
                       m96 = v95;  // cold
                       goto tail16;  // cold
                      }
                      f32 t250 = t245 * t245;  // cold
                      f32 t251 = __builtin_elementwise_fma(t238, t238, t250);  // cold
                      f32 t252 = __builtin_elementwise_fma(t248, t248, t251);  // cold
                      v4f m89;  // cold
                      f32 m93;  // cold
                      f32 m90;  // cold
                      if (!(t252 >= v64)) {  // cold
                       m89 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                       m93 = 0.0f;  // cold
                       m90 = 0.0f;  // cold
                      } else {
                       v4f t253 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t245, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t238, vdupq_n_f32(0), 0), 1);  // cold
                       f64 t254 = __builtin_bit_cast(f64, (u64)t249);  // cold
                       v4f t255 = vcombine_f32(vmul_f32(vget_low_f32(t253), vget_low_f32(t253)), vdup_n_f32(0));  // cold
                       v4f t256 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t254, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t253), 1));  // cold
                       v4f t257 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t254, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t254, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
                       v4f t258 = vcombine_f32(vget_low_f32(vaddq_f32(t257, t255)), vdup_n_f32(0));  // cold
                       v4f t259 = vcombine_f32(vpadd_f32(vget_low_f32(t258), vget_low_f32(t258)), vdup_n_f32(0));  // cold
                       v4f t260 = vcombine_f32(vrsqrte_f32(vget_low_f32(t259)), vdup_n_f32(0));  // cold
                       v4f t261 = vcombine_f32(vmul_f32(vget_low_f32(t260), vget_low_f32(t260)), vdup_n_f32(0));  // cold
                       v4f t262 = vcombine_f32(vrsqrts_f32(vget_low_f32(t259), vget_low_f32(t261)), vdup_n_f32(0));  // cold
                       v4f t263 = vcombine_f32(vmul_f32(vget_low_f32(t260), vget_low_f32(t262)), vdup_n_f32(0));  // cold
                       v4f t264 = vcombine_f32(vmul_f32(vget_low_f32(t263), vget_low_f32(t263)), vdup_n_f32(0));  // cold
                       v4f t265 = vcombine_f32(vrsqrts_f32(vget_low_f32(t259), vget_low_f32(t264)), vdup_n_f32(0));  // cold
                       v4f t266 = vcombine_f32(vmul_f32(vget_low_f32(t263), vget_low_f32(t265)), vdup_n_f32(0));  // cold
                       v4f t267 = vmulxq_laneq_f32(t256, t266, 0);  // cold
                       f32 t268 = vgetq_lane_f32(t267, 2);  // cold
                       f32 t269 = vgetq_lane_f32(t267, 1);  // cold
                       m89 = t267;  // cold
                       m93 = t269;  // cold
                       m90 = t268;  // cold
                      }
                      m103 = v95;  // cold
                      m98 = m89;  // cold
                      m102 = m93;  // cold
                      m99 = m90;  // cold
                      goto tail17;  // cold
                     }
                     tail16:;
                     {
                      m103 = m96;  // cold
                      m98 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                      m102 = 0.0f;  // cold
                      m99 = 0.0f;  // cold
                     }
                     tail17:;
                     m112 = m103;  // cold
                     m107 = m98;  // cold
                     m111 = m102;  // cold
                     m108 = m99;  // cold
                     goto tail18;  // cold
                    }
                    tail15:;
                    {
                     u64 v96 = At<u64>(loc0, 0x0);  // cold
                     m112 = v96;  // cold
                     m107 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                     m111 = 0.0f;  // cold
                     m108 = 0.0f;  // cold
                    }
                    tail18:;
                    u32 v97 = (u32)At<u8>((void*)m112, 0x138);  // cold
                    At<f32>((void*)m112, 0x108) = t242;  // cold
                    At<f32>((void*)m112, 0x10C) = v81;  // cold
                    At<f32>((void*)m112, 0x110) = vgetq_lane_f32(m107, 0);  // cold
                    At<f32>((void*)m112, 0x114) = t236;  // cold
                    At<f32>((void*)m112, 0x118) = t240;  // cold
                    At<f32>((void*)m112, 0x11C) = v82;  // cold
                    At<f32>((void*)m112, 0x120) = m111;  // cold
                    At<f32>((void*)m112, 0x124) = t237;  // cold
                    At<f32>((void*)m112, 0x128) = t241;  // cold
                    At<f32>((void*)m112, 0x12C) = v83;  // cold
                    At<f32>((void*)m112, 0x130) = m108;  // cold
                    At<f32>((void*)m112, 0x134) = t239;  // cold
                    if (v97 != 0) {  // cold
                     m143 = r11;  // cold
                     break;
                    } else {
                     m172 = m112;  // cold
                     m168 = r11;  // cold
                     goto tail3;  // cold
                    }
                   }
                  } else {
                   goto tail8;
                  }
                  tail8:;
                  {
                   u64 v98 = At<u64>(loc0, 0x0);
                   m233 = v98;
                   m229 = r11;
                   goto tail2;
                  }
                 } else {
                  m127 = r11;
                  goto tail7;
                 }
                }
                tail7:;
                {
                 if ((u64)((u64)l5 + 0x34) != 0x16Cull) {
                  u64 nl4 = m127;
                  u64 nl5 = (u64)((u64)l5 + 0x34);
                  l4 = nl4;
                  l5 = nl5;
                  continue;
                 } else {
                  u64 v99 = At<u64>(loc0, 0x0);
                  m233 = v99;
                  m229 = m127;
                  goto tail2;
                 }
                }
               }
               m198 = m143;
               goto tail21;
              }
              tail3:;
              {
               At<u8>((void*)m172, 0x138) = 0x1;
               m198 = m168;
              }
              tail21:;
              m262 = m198;
              goto tail22;
             }
             tail2:;
             {
              At<u8>((void*)m233, 0x138) = 0x0;
              m262 = m229;
             }
             tail22:;
             m294 = m262;
            }
            m326 = m294;
           }
           m358 = m326;
          }
          m390 = m358;
         }
         m426 = m390;
        }
        m462 = m426;
       }
       m498 = m462;
      }
      m534 = m498;
     }
     m570 = m534;
    }
    m612 = m570;
   }
   m654 = m612;
  }
  m689 = m654;
 }
 return m689;
}
