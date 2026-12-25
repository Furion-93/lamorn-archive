// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Stack arguments: the original passes 1 to Fn_7100091E70; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats2f {
 f32 f0, f1;
};

struct Floats3f {
 f32 f0, f1, f2;
};

struct Floats4f {
 f32 f0, f1, f2, f3;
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

extern const f32 G_71013BE640 __asm__("g_71013BE640");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BE964 __asm__("g_71013BE964");
extern u8 G_71013BEC9C[] __asm__("g_71013BEC9C");
extern u8 G_71013BECC4[] __asm__("g_71013BECC4");
extern u8 G_71013BEF24[] __asm__("g_71013BEF24");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710179FBD0[] __asm__("g_710179FBD0");
extern u8 G_710182C348[] __asm__("g_710182C348");
Result Fn_7100059C70(void*, u64, u32, u32) __asm__("Fn_7100059C70");
u64 Fn_7100091E70(u64, void*, void*, u64, u64, u32, void*, void*, u64) __asm__("Fn_7100091E70");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
Result Fn_7100192B44(u64, void*) __asm__("Fn_7100192B44");
void Fn_71001E1E60(void*, void*, void*, u64, void*) __asm__("Fn_71001E1E60");
u64 Fn_71002ABED0(u64, void*, void*, void*, u64, void*) __asm__("Fn_71002ABED0");
f32 Fn_CallTopHandler(u64, void*) __asm__("_Z14CallTopHandlerPK8ParamSetP11ObjectTable");
Floats3f Fn_EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
u64 Fn_FindEntity5D2A20(u64, void*) __asm__("_Z16FindEntity5D2A20RK8ParamSetP11EntityWorld");
u64 Fn_KeyFlagTable_IsFlagged(void*, void*) __asm__("_ZNK12KeyFlagTable9IsFlaggedERKj");
Result Fn_Mtx34Mul5712F8(void*, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Floats4f Fn_QuatRotationY(void*) __asm__("_Z13QuatRotationYRKf");
Result Fn_QuatToMatrix(void*) __asm__("_Z12QuatToMatrixRK5QuatW");
Floats4f Fn_RotationX6AB2E8(void*) __asm__("_Z15RotationX6AB2E8PKf");
void Fn_memcpy(void*, void*, u32) __asm__("memcpy");
f32 Fn_tanf(f32) __asm__("tanf");

struct Obj2AB044 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u8 mUnk18;  // 0x18
 u8 mPad19[0x17];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x8];
 u64 mUnk40;  // 0x40
};

u64 Fn_71002AB044(Obj2AB044* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_71002AB044");

// 0x71002AB044
u64 Fn_71002AB044(Obj2AB044* self, u8* a1, u8* a2, u8* a3) {
 alignas(16) u8 loc0[0x68];
 alignas(8) u8 loc68[0xF38];
 u32 v0 = At<u32>(a3, 0x0);
 u64 m199;
 if ((u32)(v0 + 0x1u) == 0) {
  m199 = (u64)(u64)self;
 } else {
  u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
  u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
  u64 v1 = At<u64>((void*)t2, 0x0);
  u64 m196;
  if (v1 == 0) {
   m196 = (u64)(u64)self;
  } else {
   u32 v2 = At<u32>((void*)v1, 0x18);
   u64 m193;
   if (v2 != v0) {
    m193 = (u64)(u64)self;
   } else {
    u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
    u32 t3 = (u32)(v3 & 0x6u);
    u64 m190;
    if (t3 != 0x2u) {
     m190 = (u64)(u64)self;
    } else {
     u64 v4 = At<u64>((void*)v1, 0x0);
     u64 v5 = At<u64>((void*)v4, 0x18);
     u64 r0 = ((u64 (*)(u64))v5)(v1);
     u64 m185;
     if ((u32)r0 != 0x7AA90231u) {
      m185 = r0;
     } else {
      u64 v6 = At<u64>((void*)v1, 0x20);
      u64 v7 = At<u64>((void*)v6, 0xF0);
      u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
      u64 m2;
      u64 m6;
      if ((u32)v8 == 0) {
       m2 = v7;
       goto tail0;
      }
      {
       u64 t4 = (u64)(v8 << 2);
       u64 l0 = v7;
       u64 l1 = t4;
       for (;;) {
        u32 v9 = At<u32>((void*)l0, 0x0);
        if (v9 == 0x97E16E10u) {
         m2 = l0;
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
       m6 = (u64)(u64)G_71013CE3C0;
       goto tail1;
      }
      tail0:;
      {
       u64 t6 = (u64)&((f32*)(v7))[v8];
       u64 m3;
       if (m2 == t6) {
        m3 = (u64)(u64)G_71013CE3C0;
       } else {
        u64 v10 = At<u64>((void*)v6, 0xB0);
        u64 t7 = (u64)(m2 - v7);
        u64 t8 = (u64)(v10 + t7);
        m3 = t8;
       }
       m6 = m3;
      }
      tail1:;
      u32 v11 = At<u32>((void*)m6, 0x0);
      u64 m179;
      if ((u32)(v11 + 0x1u) == 0) {
       m179 = r0;
      } else {
       u64 t9 = (u64)((u64)v11 & 0x1FFFFull);
       u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
       u64 v12 = At<u64>((void*)t11, 0x0);
       u64 m172;
       if (v12 == 0) {
        m172 = r0;
       } else {
        u32 v13 = At<u32>((void*)v12, 0x18);
        u64 m165;
        if (v13 != v11) {
         m165 = r0;
        } else {
         u32 v14 = (u32)At<u8>((void*)v12, 0x1C);
         u32 t12 = (u32)(v14 & 0x6u);
         u64 m158;
         if (t12 != 0x2u) {
          m158 = r0;
         } else {
          u64 v15 = At<u64>((void*)v12, 0x0);
          u64 v16 = At<u64>((void*)v15, 0x10);
          u64 r1 = ((u64 (*)(u64))v16)(v12);
          u64 m151;
          if ((u32)r1 != 0x97E16E10u) {
           m151 = r1;
          } else {
           u64 v17 = At<u64>((void*)v12, 0x0);
           u64 v18 = At<u64>((void*)v17, 0x10);
           u64 r2 = ((u64 (*)(u64))v18)(v12);
           u64 m144;
           if ((u32)r2 != 0x97E16E10u) {
            m144 = r2;
           } else {
            new ((loc68 + 0x2A8)) Result(Fn_7100192B44(v12, a1));
            Fn_memcpy((u8*)a3 + 0x48, (loc68 + 0x2A8), 0x30);
            u32 v19 = (u32)self->mUnk18;
            if (v19 == 0x1u) {
             u64 r5 = Fn_FindEntity5D2A20(v6, a1);
             if (!(r5 == 0)) {
              u64 v20 = self->mUnk10;
              u64 r6 = Fn_KeyFlagTable_IsFlagged((u8*)r5 + 0xA8, (u8*)v20 + 0x68);
              if (!((((u32)r6 >> 0) & 1) == 0)) {
               u32 v21 = (u32)self->mUnk18;
               new ((loc68 + 0x288)) Result(Fn_7100059C70(a1, v6, (u64)v21, 0x1));
               u32 v22 = (u32)At<u8>(loc68, 0x290);
               if (!(v22 == 0)) {
                u64 v23 = self->mUnk10;
                f32 v24 = At<f32>(loc68, 0x288);
                Floats3f r8 = Fn_EvaluateCurveAt((u8*)v23 + 0x8, 0x0, v24, JUNK_S(1), JUNK_S(2));
                u64 v25 = self->mUnk10;
                f32 v26 = At<f32>(loc68, 0x28C);
                Floats2f r9 = ((Floats2f (*)(void*, u32, f32))Fn_EvaluateCurveAt)((u8*)v25 + 0x38, 0x0, v26);
                f32 v27 = At<f32>(G_71013BEF24, 0);
                f32 t13 = r8.f0 * v27;
                At<f32>(loc68, 0x2A8) = t13;
                Floats4f r10 = Fn_QuatRotationY((loc68 + 0x2A8));
                At<f32>(loc68, 0x40) = r10.f0;
                At<f32>(loc68, 0x44) = r10.f1;
                f32 t14 = r9.f0 * v27;
                At<f32>(loc68, 0x48) = r10.f2;
                At<f32>(loc68, 0x4C) = r10.f3;
                At<f32>(loc68, 0x2A8) = t14;
                Floats4f r11 = Fn_RotationX6AB2E8((loc68 + 0x2A8));
                At<f32>(loc68, 0x0) = r11.f0;
                At<f32>(loc68, 0x4) = r11.f1;
                At<f32>(loc68, 0x8) = r11.f2;
                At<f32>(loc68, 0xC) = r11.f3;
                new ((loc68 + 0x80)) Result(Fn_QuatToMatrix((loc68 + 0x40)));
                new ((loc68 + 0x2A8)) Result(Fn_Mtx34Mul5712F8((u8*)a3 + 0x48, (loc68 + 0x80)));
                Fn_memcpy((u8*)a3 + 0x48, (loc68 + 0x2A8), 0x30);
                new ((loc68 + 0x80)) Result(Fn_QuatToMatrix((loc68 + 0x0)));
                new ((loc68 + 0x2A8)) Result(Fn_Mtx34Mul5712F8((u8*)a3 + 0x48, (loc68 + 0x80)));
                Fn_memcpy((u8*)a3 + 0x48, (loc68 + 0x2A8), 0x30);
               }
              }
             }
            }
            f32 v28 = At<f32>(a3, 0x78);
            f32 v29 = At<f32>(a2, 0x278);
            f32 t15 = v28 * 0.5f;
            At<f32>(a3, 0x7C) = v29;
            f32 r18 = Fn_tanf(t15);
            u64 v30 = At<u64>(a1, 0x6F0298);
            f32 t16 = v29 * r18;
            u64 v31 = At<u64>((void*)v30, 0x10);
            f32 v32 = At<f32>((void*)v31, 0x98);
            f32 t17 = t16 * v32;
            f32 t18 = t17 * t17;
            f32 t19 = __builtin_elementwise_fma(t16, t16, t18);
            v4f t20 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            At<u64>(loc0, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t20), 0);
            At<u64>(loc0, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t20), 1);
            f32 t21 = __builtin_elementwise_fma(v29, v29, t19);
            f32 m10;
            if (!(t21 > 0.0f)) {
             m10 = 0.0f;
            } else {
             v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t21, vdupq_n_f32(0), 0), 0), t20, 0);
             f64 v33 = At<f64>(G_71013BF2E0, 0);
             v4f t23 = vcombine_f32(vget_low_f32(vmaxq_f32(t22, vreinterpretq_f32_f64(vsetq_lane_f64(v33, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
             v4f t24 = vcombine_f32(vrsqrte_f32(vget_low_f32(t23)), vdup_n_f32(0));
             v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
             v4f t26 = vcombine_f32(vrsqrts_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
             v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
             v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
             v4f t29 = vcombine_f32(vrsqrts_f32(vget_low_f32(t23), vget_low_f32(t28)), vdup_n_f32(0));
             v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t29)), vdup_n_f32(0));
             f32 t31 = t21 * vgetq_lane_f32(t30, 0);
             m10 = t31;
            }
            f32 v34 = At<f32>(a3, 0x74);
            f32 v35 = At<f32>(G_71013BECC4, 0);
            At<u32>(loc68, 0x80) = 0x0;
            u64 v36 = At<u64>((void*)v6, 0x38);
            f32 v37 = At<f32>(a3, 0x64);
            f32 t32 = v35 - m10;
            f32 v38 = At<f32>((void*)v36, 0x3C);
            f32 v39 = At<f32>((void*)v36, 0x44);
            f32 v40 = At<f32>(a3, 0x54);
            u64 t33 = (u64)((u64)(u64)((loc68 + 0x288)) | 0x8ull);
            f32 t34 = (t32 >= 0.0f) ? v35 : m10;
            f32 t35 = t34 + t34;
            f32 t36 = v38 - t35;
            f32 t37 = t35 + v34;
            f32 t38 = v39 - t35;
            f32 t39 = t35 + v38;
            f32 t40 = v40 + t35;
            f32 t41 = v37 + t35;
            f32 t42 = v34 - t35;
            v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            At<f32>(loc68, 0x294) = t40;
            v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            f32 t45 = v37 - t35;
            v4f t46 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t38, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            At<f32>(loc68, 0x298) = t41;
            v4f t47 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t39, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            At<f32>(loc68, 0x290) = t42;
            v4f t48 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t41, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t39, vdupq_n_f32(0), 0), 1);
            f64 v41 = At<f64>(loc68, 0x294);
            v4f t49 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 1);
            At<f32>(loc68, 0x28C) = t45;
            v4f t50 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0), t43, 1);
            v4f t51 = vcombine_f32(vget_low_f32(vmaxq_f32(t44, t46)), vdup_n_f32(0));
            f32 t52 = v40 - t35;
            v4f t53 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t41, vdupq_n_f32(0), 0), 0), t47, 1);
            f32 t54 = t35 + v39;
            v4f t55 = vsetq_lane_f32(0.0f, t51, 1);
            At<f32>(loc68, 0x288) = t52;
            v4f t56 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v41, vdupq_n_f64(0), 0)), t49)), vdup_n_f32(0));
            u64 v42 = At<u64>(loc68, 0x288);
            u64 v43 = At<u64>(loc68, 0x290);
            v4f t57 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t38, vdupq_n_f32(0), 0), 0), t50, 2);
            At<f64>(loc68, 0x294) = vgetq_lane_f64(vreinterpretq_f64_f32(t56), 0);
            v4f t58 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t54, vdupq_n_f32(0), 0), 0), t53, 2);
            v4f t59 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))), t57);
            v4f t60 = vcombine_f32(vget_low_f32(vmaxq_f32(t56, t48)), vdup_n_f32(0));
            v4f t61 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t55), 0), vreinterpretq_u64_f32(t56), 1));
            At<f64>(loc68, 0x288) = vgetq_lane_f64(vreinterpretq_f64_f32(t59), 0);
            At<f32>((void*)t33, 0x0) = vgetq_lane_f32(t59, 2);
            u64 v44 = At<u64>(loc68, 0x288);
            u64 v45 = At<u64>(loc68, 0x290);
            At<f64>(loc68, 0x294) = vgetq_lane_f64(vreinterpretq_f64_f32(t60), 0);
            v4f t62 = vmaxq_f32(t61, t58);
            At<f32>(loc68, 0x29C) = vgetq_lane_f32(t62, 2);
            v4f t63 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45))), t58);
            u64 v46 = At<u64>(a1, 0x6F02B8);
            At<f64>(loc68, 0x288) = vgetq_lane_f64(vreinterpretq_f64_f32(t63), 0);
            At<f32>((void*)t33, 0x0) = vgetq_lane_f32(t63, 2);
            u64 m20;
            if (v46 == 0) {
             Fn_710017316C(a1);
             u64 v47 = At<u64>(a1, 0x6F02B8);
             m20 = v47;
            } else {
             m20 = v46;
            }
            u64 v48 = self->mUnk30;
            At<u32>(loc68, 0x2A8) = 0xFFFFFFFF;
            Fn_71001E1E60((u8*)m20 + 0x1E190, (loc68 + 0x288), (loc68 + 0x2A8), v48, (loc68 + 0x80));
            At<u32>(loc68, 0xE80) = 0xFFFFFFFF;
            At<void*>(loc68, 0x2E8) = (loc68 + 0x2B4);
            u64 v49 = At<u64>(a1, 0x6F02B8);
            At<void*>(loc68, 0xC10) = (loc68 + 0x2FC);
            At<u32>(loc68, 0xC18) = 0x0;
            At<void*>(loc68, 0xE78) = (loc68 + 0xC24);
            u32 v50 = At<u32>(G_71013CB294, 0);
            At<u32>(loc68, 0x2A8) = 0x0;
            At<u8>(loc68, 0x2AC) = 0x0;
            At<u32>(loc68, 0x2B0) = 0x0;
            At<u64>(loc68, 0x2D8) = 0x0;
            At<u64>(loc68, 0x2E0) = 0x0;
            At<u32>(loc68, 0x2F0) = 0x0;
            At<u8>(loc68, 0x2F4) = 0x0;
            At<u32>(loc68, 0x2F8) = 0x0;
            At<u64>(loc68, 0xC00) = 0x0;
            At<u64>(loc68, 0xC08) = 0x0;
            At<u8>(loc68, 0xC1C) = 0x0;
            At<u32>(loc68, 0xC20) = 0x0;
            At<u64>(loc68, 0xE68) = 0x0;
            At<u64>(loc68, 0xE70) = 0x0;
            At<u32>(loc68, 0x50) = v50;
            At<u32>(loc68, 0x54) = v50;
            At<u32>(loc68, 0x58) = v50;
            At<u64>(loc68, 0x5C) = 0xFFFFFFFFFFFFFFFF;
            At<f32>(loc68, 0x64) = v38;
            At<f32>(loc68, 0x68) = v37;
            At<f32>(loc68, 0x6C) = v39;
            At<f32>(loc68, 0x70) = t34;
            At<u32>(loc68, 0x74) = 0x0;
            At<u8>(loc68, 0x78) = 0x0;
            At<void*>(loc68, 0x40) = G_710179FBD0;
            At<u64>(loc68, 0x48) = 0xFFFFFFFFFFFFFFFF;
            u64 m25;
            if (v49 == 0) {
             Fn_710017316C(a1);
             u64 v51 = At<u64>(a1, 0x6F02B8);
             m25 = v51;
            } else {
             m25 = v49;
            }
            u64 v52 = self->mUnk40;
            u64 r22 = Fn_71002ABED0(m25, (loc68 + 0x40), G_71013C0168, (loc68 + 0x80), v52, (loc68 + 0x2A8));
            u32 v53 = At<u32>(G_71013CB294, 0);
            At<u64>(loc68, 0x1C) = 0xFFFFFFFFFFFFFFFF;
            At<void*>(loc68, 0x0) = G_710179FBD0;
            At<u64>(loc68, 0x8) = 0xFFFFFFFFFFFFFFFF;
            At<f32>(loc68, 0x24) = v40;
            At<f32>(loc68, 0x28) = v37;
            At<f32>(loc68, 0x2C) = v34;
            At<f32>(loc68, 0x30) = t34;
            At<u32>(loc68, 0x34) = 0x0;
            At<u8>(loc68, 0x38) = 0x0;
            At<u32>(loc68, 0x10) = v53;
            At<u32>(loc68, 0x14) = v53;
            At<u32>(loc68, 0x18) = v53;
            if (!((((u32)r22 >> 0) & 1) == 0)) {
             goto tail2;
            }
            {
             u64 v54 = At<u64>(a1, 0x6F02B8);
             u64 m27;
             if (v54 == 0) {
              Fn_710017316C(a1);
              u64 v55 = At<u64>(a1, 0x6F02B8);
              m27 = v55;
             } else {
              m27 = v54;
             }
             u64 v56 = self->mUnk40;
             u64 r24 = Fn_71002ABED0(m27, (loc68 + 0x0), G_71013C0168, (loc68 + 0x80), v56, (loc68 + 0x2A8));
             if ((((u32)r24 >> 0) & 1) != 0) {
              goto tail2;
             }
             goto tail3;
            }
            tail2:;
            {
             f32 v57 = At<f32>(a3, 0x78);
             At<u32>(a3, 0x7C) = 0x3E4CCCCD;
             f32 t64 = v57 * 0.5f;
             Fn_tanf(t64);
            }
            tail3:;
            u64 v58 = At<u64>(loc68, 0xE70);
            if (v58 != 0) {
             u64 v59 = At<u64>(G_710182C348, 0x10);
             u64 v60 = At<u64>(G_710182C348, 0);
             u64 t65 = (u64)(v58 - v60);
             u64 t66 = (u64)(t65 >> 17);
             u64 t67 = (u64)(t66 & 0x7FFFFFFFFFF8ull);
             u64 t68 = (u64)((u8*)v59) + t67;
             u64 v61 = At<u64>((void*)t68, 0x0);
             u64 v62 = At<u64>(G_710182C348, 0x20);
             u64 t69 = (u64)((v61 == 0x0ull) ? v62 : v61);
             if (!(t69 == 0)) {
              u64 v63 = At<u64>((void*)t69, 0x0);
              u64 v64 = At<u64>((void*)v63, 0x30);
              ((void (*)(u64, u64))v64)(t69, v58);
             }
            }
            u64 v65 = At<u64>(loc68, 0xC08);
            if (v65 != 0) {
             u64 v66 = At<u64>(G_710182C348, 0x10);
             u64 v67 = At<u64>(G_710182C348, 0);
             u64 t70 = (u64)(v65 - v67);
             u64 t71 = (u64)(t70 >> 17);
             u64 t72 = (u64)(t71 & 0x7FFFFFFFFFF8ull);
             u64 t73 = (u64)((u8*)v66) + t72;
             u64 v68 = At<u64>((void*)t73, 0x0);
             u64 v69 = At<u64>(G_710182C348, 0x20);
             u64 t74 = (u64)((v68 == 0x0ull) ? v69 : v68);
             if (!(t74 == 0)) {
              u64 v70 = At<u64>((void*)t74, 0x0);
              u64 v71 = At<u64>((void*)v70, 0x30);
              ((void (*)(u64, u64))v71)(t74, v65);
             }
            }
            u64 v72 = At<u64>(loc68, 0x2E0);
            if (v72 != 0) {
             u64 v73 = At<u64>(G_710182C348, 0x10);
             u64 v74 = At<u64>(G_710182C348, 0);
             u64 t75 = (u64)(v72 - v74);
             u64 t76 = (u64)(t75 >> 17);
             u64 t77 = (u64)(t76 & 0x7FFFFFFFFFF8ull);
             u64 t78 = (u64)((u8*)v73) + t77;
             u64 v75 = At<u64>((void*)t78, 0x0);
             u64 v76 = At<u64>(G_710182C348, 0x20);
             u64 t79 = (u64)((v75 == 0x0ull) ? v76 : v75);
             if (!(t79 == 0)) {
              u64 v77 = At<u64>((void*)t79, 0x0);
              u64 v78 = At<u64>((void*)v77, 0x30);
              ((void (*)(u64, u64))v78)(t79, v72);
             }
            }
            f32 r29 = Fn_CallTopHandler(v6, a1);
            u64 v79 = At<u64>((void*)v6, 0x38);
            f32 v80 = At<f32>(a3, 0x54);
            f32 v81 = At<f32>(a3, 0x74);
            f32 v82 = At<f32>((void*)v79, 0x3C);
            f32 t80 = v80 - v82;
            f32 v83 = At<f32>((void*)v79, 0x44);
            f32 t81 = v81 - v83;
            f32 t82 = t80 * t80;
            f32 t83 = __builtin_elementwise_fma(t81, t81, t82);
            f32 m46;
            if (!(t83 > 0.0f)) {
             m46 = 0.0f;
            } else {
             u64 v84 = At<u64>(loc0, 0x50);
             u64 v85 = At<u64>(loc0, 0x58);
             f64 v86 = At<f64>(G_71013BF2E0, 0);
             v4f t84 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t83, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v84), vcreate_u64(v85))), 0);
             v4f t85 = vcombine_f32(vget_low_f32(vmaxq_f32(t84, vreinterpretq_f32_f64(vsetq_lane_f64(v86, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
             v4f t86 = vcombine_f32(vrsqrte_f32(vget_low_f32(t85)), vdup_n_f32(0));
             v4f t87 = vcombine_f32(vmul_f32(vget_low_f32(t86), vget_low_f32(t86)), vdup_n_f32(0));
             v4f t88 = vcombine_f32(vrsqrts_f32(vget_low_f32(t85), vget_low_f32(t87)), vdup_n_f32(0));
             v4f t89 = vcombine_f32(vmul_f32(vget_low_f32(t86), vget_low_f32(t88)), vdup_n_f32(0));
             v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(t89), vget_low_f32(t89)), vdup_n_f32(0));
             v4f t91 = vcombine_f32(vrsqrts_f32(vget_low_f32(t85), vget_low_f32(t90)), vdup_n_f32(0));
             v4f t92 = vcombine_f32(vmul_f32(vget_low_f32(t89), vget_low_f32(t91)), vdup_n_f32(0));
             f32 t93 = t83 * vgetq_lane_f32(t92, 0);
             m46 = t93;
            }
            f32 v87 = At<f32>(a3, 0x78);
            f32 v88 = At<f32>(a3, 0x7C);
            f32 t94 = v87 * 0.5f;
            f32 r30 = Fn_tanf(t94);
            u64 xj30_0 = JUNK_X(0);
            u64 v89 = At<u64>(a1, 0x6F0298);
            f32 t95 = v88 * r30;
            u64 v90 = At<u64>((void*)v89, 0x10);
            f32 v91 = At<f32>((void*)v90, 0x98);
            f32 t96 = t95 * v91;
            f32 t97 = t96 * t96;
            f32 t98 = __builtin_elementwise_fma(t95, t95, t97);
            u64 v92 = At<u64>(loc0, 0x50);
            u64 v93 = At<u64>(loc0, 0x58);
            f32 t99 = __builtin_elementwise_fma(v88, v88, t98);
            f32 m49;
            if (!(t99 > 0.0f)) {
             m49 = 0.0f;
            } else {
             v4f t100 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t99, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v92), vcreate_u64(v93))), 0);
             f64 v94 = At<f64>(G_71013BF2E0, 0);
             v4f t101 = vcombine_f32(vget_low_f32(vmaxq_f32(t100, vreinterpretq_f32_f64(vsetq_lane_f64(v94, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
             v4f t102 = vcombine_f32(vrsqrte_f32(vget_low_f32(t101)), vdup_n_f32(0));
             v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t102)), vdup_n_f32(0));
             v4f t104 = vcombine_f32(vrsqrts_f32(vget_low_f32(t101), vget_low_f32(t103)), vdup_n_f32(0));
             v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t104)), vdup_n_f32(0));
             v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t105)), vdup_n_f32(0));
             v4f t107 = vcombine_f32(vrsqrts_f32(vget_low_f32(t101), vget_low_f32(t106)), vdup_n_f32(0));
             v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t107)), vdup_n_f32(0));
             f32 t109 = t99 * vgetq_lane_f32(t108, 0);
             m49 = t109;
            }
            f32 t110 = v35 - m49;
            f32 t111 = (t110 >= 0.0f) ? v35 : m49;
            f32 t112 = m46 + t111;
            u64 m140;
            if (!(t112 > r29)) {
             m140 = xj30_0;
            } else {
             u64 v95 = At<u64>((void*)v6, 0xF0);
             u64 v96 = (u64)(s32)At<u32>((void*)v6, 0xE8);
             u64 m54;
             u64 m58;
             if ((u32)v96 == 0) {
              m54 = v95;
              goto tail4;
             }
             {
              u64 t113 = (u64)(v96 << 2);
              u64 l2 = v95;
              u64 l3 = t113;
              for (;;) {
               u32 v97 = At<u32>((void*)l2, 0x0);
               if (v97 == 0x21C57D2Bu) {
                m54 = l2;
                goto tail4;
               } else {
                u64 t114 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                 u64 nl2 = (u64)((u64)l2 + 0x4);
                 u64 nl3 = t114;
                 l2 = nl2;
                 l3 = nl3;
                 continue;
                } else {
                 break;
                }
               }
              }
              m58 = (u64)(u64)G_71013CE3C0;
              goto tail5;
             }
             tail4:;
             {
              u64 t115 = (u64)&((f32*)(v95))[v96];
              u64 m55;
              if (m54 == t115) {
               m55 = (u64)(u64)G_71013CE3C0;
              } else {
               u64 v98 = At<u64>((void*)v6, 0xB0);
               u64 t116 = (u64)(m54 - v95);
               u64 t117 = (u64)(v98 + t116);
               m55 = t117;
              }
              m58 = m55;
             }
             tail5:;
             f32 v99 = At<f32>(a3, 0x54);
             f32 v100 = At<f32>(a3, 0x64);
             f32 v101 = At<f32>(a3, 0x74);
             u32 v102 = At<u32>((void*)m58, 0x0);
             u32 m78;
             if ((u32)(v102 + 0x1u) == 0) {
              m78 = 0xFFFFFFFF;
             } else {
              u64 t118 = (u64)((u64)v102 & 0x1FFFFull);
              u64 t120 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t118];
              u64 v103 = At<u64>((void*)t120, 0x0);
              u32 m72;
              if (v103 == 0) {
               goto tail6;
              }
              {
               u32 v104 = At<u32>((void*)v103, 0x18);
               if (v104 != v102) {
                goto tail6;
               }
               u32 v105 = (u32)At<u8>((void*)v103, 0x1C);
               u32 t121 = (u32)(v105 & 0x6u);
               if (t121 != 0x2u) {
                goto tail6;
               }
               u64 v106 = At<u64>((void*)v103, 0x0);
               u64 v107 = At<u64>((void*)v106, 0x10);
               ((void (*)(u64, f32, f32, f32, f32))v107)(v103, t112, JUNK_S(1), JUNK_S(2), JUNK_S(3));
               u64 xj31_0 = JUNK_X(0);
               if ((u32)xj31_0 != 0x21C57D2Bu) {
                goto tail6;
               }
               u64 v108 = At<u64>(a1, 0x6F02B8);
               if (v108 == 0) {
                goto tail6;
               }
               u32 v109 = At<u32>((void*)v103, 0x140);
               if ((u32)(v109 + 0x1u) == 0) {
                goto tail6;
               }
               u64 t122 = (u64)((u64)v109 & 0x7FFull);
               u64 t123 = (u64)&((u64*)(v108))[t122];
               u64 v110 = At<u64>((void*)t123, 0x10);
               if (v110 == 0) {
                goto tail6;
               }
               u32 v111 = At<u32>((void*)v110, 0x0);
               u32 t124 = (u32)((v111 == v109) ? v109 : ~0x0u);
               m72 = t124;
               goto tail8;
              }
              tail6:;
              {
               m72 = 0xFFFFFFFF;
              }
              tail8:;
              m78 = m72;
             }
             f32 v112 = At<f32>(a3, 0x78);
             f32 v113 = At<f32>(a3, 0x7C);
             f32 t125 = v112 * 0.5f;
             f32 r32 = Fn_tanf(t125);
             u64 v114 = At<u64>(a1, 0x6F0298);
             f32 t126 = v113 * r32;
             u64 v115 = At<u64>(loc0, 0x50);
             u64 v116 = At<u64>(loc0, 0x58);
             u64 v117 = At<u64>((void*)v114, 0x10);
             f32 v118 = At<f32>((void*)v117, 0x98);
             f32 t127 = t126 * v118;
             f32 t128 = t127 * t127;
             f32 t129 = __builtin_elementwise_fma(t126, t126, t128);
             f32 t130 = __builtin_elementwise_fma(v113, v113, t129);
             f32 m79;
             if (!(t130 > 0.0f)) {
              m79 = 0.0f;
             } else {
              f64 v119 = At<f64>(G_71013BF2E0, 0);
              v4f t131 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t130, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v115), vcreate_u64(v116))), 0);
              v4f t132 = vcombine_f32(vget_low_f32(vmaxq_f32(t131, vreinterpretq_f32_f64(vsetq_lane_f64(v119, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
              v4f t133 = vcombine_f32(vrsqrte_f32(vget_low_f32(t132)), vdup_n_f32(0));
              v4f t134 = vcombine_f32(vmul_f32(vget_low_f32(t133), vget_low_f32(t133)), vdup_n_f32(0));
              v4f t135 = vcombine_f32(vrsqrts_f32(vget_low_f32(t132), vget_low_f32(t134)), vdup_n_f32(0));
              v4f t136 = vcombine_f32(vmul_f32(vget_low_f32(t133), vget_low_f32(t135)), vdup_n_f32(0));
              v4f t137 = vcombine_f32(vmul_f32(vget_low_f32(t136), vget_low_f32(t136)), vdup_n_f32(0));
              v4f t138 = vcombine_f32(vrsqrts_f32(vget_low_f32(t132), vget_low_f32(t137)), vdup_n_f32(0));
              v4f t139 = vcombine_f32(vmul_f32(vget_low_f32(t136), vget_low_f32(t138)), vdup_n_f32(0));
              f32 t140 = t130 * vgetq_lane_f32(t139, 0);
              m79 = t140;
             }
             u64 v120 = At<u64>((void*)v6, 0x38);
             f32 t141 = v35 - m79;
             f32 v121 = At<f32>(a3, 0x64);
             f32 v122 = At<f32>((void*)v120, 0x3C);
             f32 v123 = At<f32>((void*)v120, 0x44);
             f32 t142 = v100 - v121;
             f32 t143 = (t141 >= 0.0f) ? v35 : m79;
             f32 t144 = v99 - v122;
             f32 t145 = v101 - v123;
             f32 t146 = t144 * t144;
             f32 t147 = __builtin_elementwise_fma(t142, t142, t146);
             v4f t148 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t142, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t144, vdupq_n_f32(0), 0), 1);
             f32 t149 = __builtin_elementwise_fma(t145, t145, t147);
             f32 m81;
             if (!(t149 > 0.0f)) {
              m81 = 0.0f;
             } else {
              f64 v124 = At<f64>(G_71013BF2E0, 0);
              v4f t150 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t149, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v115), vcreate_u64(v116))), 0);
              v4f t151 = vcombine_f32(vget_low_f32(vmaxq_f32(t150, vreinterpretq_f32_f64(vsetq_lane_f64(v124, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
              v4f t152 = vcombine_f32(vrsqrte_f32(vget_low_f32(t151)), vdup_n_f32(0));
              v4f t153 = vcombine_f32(vmul_f32(vget_low_f32(t152), vget_low_f32(t152)), vdup_n_f32(0));
              v4f t154 = vcombine_f32(vrsqrts_f32(vget_low_f32(t151), vget_low_f32(t153)), vdup_n_f32(0));
              v4f t155 = vcombine_f32(vmul_f32(vget_low_f32(t152), vget_low_f32(t154)), vdup_n_f32(0));
              v4f t156 = vcombine_f32(vmul_f32(vget_low_f32(t155), vget_low_f32(t155)), vdup_n_f32(0));
              v4f t157 = vcombine_f32(vrsqrts_f32(vget_low_f32(t151), vget_low_f32(t156)), vdup_n_f32(0));
              v4f t158 = vcombine_f32(vmul_f32(vget_low_f32(t155), vget_low_f32(t157)), vdup_n_f32(0));
              f32 t159 = t149 * vgetq_lane_f32(t158, 0);
              m81 = t159;
             }
             u32 t160 = __builtin_bit_cast(u32, t144);
             At<f32>(loc68, 0x0) = m81;
             u32 t161 = (u32)(t160 & 0x7F800000u);
             At<u64>(loc0, 0x20) = (u64)__builtin_bit_cast(u32, t144);
             At<u64>(loc0, 0x28) = 0x0;
             v4f m90;
             f32 m89;
             f32 m91;
             if (t161 == 0x7F800000u) {
              goto tail9;
             }
             {
              u32 t162 = __builtin_bit_cast(u32, t142);
              if ((u32)(0x7F800000u & (u32)~t162) == 0) {
               goto tail9;
              }
              u32 t163 = __builtin_bit_cast(u32, t145);
              if ((u32)(0x7F800000u & (u32)~t163) == 0) {
               goto tail9;
              }
              f32 t164 = t142 * t142;
              f32 t165 = __builtin_elementwise_fma(t144, t144, t164);
              f32 v125 = G_71013BE960;
              f32 t166 = __builtin_elementwise_fma(t145, t145, t165);
              v4f m85;
              f32 m84;
              f32 m86;
              if (!(t166 >= v125)) {
               m85 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
               m84 = 0.0f;
               m86 = 0.0f;
              } else {
               f64 t167 = __builtin_bit_cast(f64, (u64)t163);
               v4f t168 = vcombine_f32(vmul_f32(vget_low_f32(t148), vget_low_f32(t148)), vdup_n_f32(0));
               v4f t169 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t167, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t148), 1));
               v4f t170 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t167, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t167, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
               v4f t171 = vcombine_f32(vget_low_f32(vaddq_f32(t170, t168)), vdup_n_f32(0));
               v4f t172 = vcombine_f32(vpadd_f32(vget_low_f32(t171), vget_low_f32(t171)), vdup_n_f32(0));
               v4f t173 = vcombine_f32(vrsqrte_f32(vget_low_f32(t172)), vdup_n_f32(0));
               v4f t174 = vcombine_f32(vmul_f32(vget_low_f32(t173), vget_low_f32(t173)), vdup_n_f32(0));
               v4f t175 = vcombine_f32(vrsqrts_f32(vget_low_f32(t172), vget_low_f32(t174)), vdup_n_f32(0));
               v4f t176 = vcombine_f32(vmul_f32(vget_low_f32(t173), vget_low_f32(t175)), vdup_n_f32(0));
               v4f t177 = vcombine_f32(vmul_f32(vget_low_f32(t176), vget_low_f32(t176)), vdup_n_f32(0));
               v4f t178 = vcombine_f32(vrsqrts_f32(vget_low_f32(t172), vget_low_f32(t177)), vdup_n_f32(0));
               v4f t179 = vcombine_f32(vmul_f32(vget_low_f32(t176), vget_low_f32(t178)), vdup_n_f32(0));
               v4f t180 = vmulxq_laneq_f32(t169, t179, 0);
               f32 t181 = vgetq_lane_f32(t180, 2);
               f32 t182 = vgetq_lane_f32(t180, 1);
               m85 = t180;
               m84 = t182;
               m86 = t181;
              }
              m90 = m85;
              m89 = m84;
              m91 = m86;
              goto tail11;
             }
             tail9:;
             {
              m90 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
              m89 = 0.0f;
              m91 = 0.0f;
             }
             tail11:;
             u64 v126 = At<u64>(a1, 0x6F02B8);
             At<f32>(loc68, 0x40) = vgetq_lane_f32(m90, 0);
             At<f32>(loc68, 0x44) = m89;
             At<f32>(loc68, 0x48) = m91;
             At<void*>(loc68, 0x2E8) = (loc68 + 0x2B4);
             At<u32>(loc68, 0x2A8) = 0x0;
             At<void*>(loc68, 0xC10) = (loc68 + 0x2FC);
             At<u8>(loc68, 0x2AC) = 0x0;
             At<u32>(loc68, 0xC18) = 0x0;
             At<void*>(loc68, 0xE78) = (loc68 + 0xC24);
             At<u32>(loc68, 0x2B0) = 0x0;
             At<u64>(loc68, 0x2D8) = 0x0;
             At<u64>(loc68, 0x2E0) = 0x0;
             At<u32>(loc68, 0x2F0) = 0x0;
             At<u8>(loc68, 0x2F4) = 0x0;
             At<u32>(loc68, 0x2F8) = 0x0;
             At<u64>(loc68, 0xC00) = 0x0;
             At<u64>(loc68, 0xC08) = 0x0;
             At<u8>(loc68, 0xC1C) = 0x0;
             At<u32>(loc68, 0xC20) = 0x0;
             At<u64>(loc68, 0xE68) = 0x0;
             At<u64>(loc68, 0xE70) = 0x0;
             At<u32>(loc68, 0xE80) = 0xFFFFFFFF;
             At<u64>(loc0, 0x10) = (u64)__builtin_bit_cast(u32, t149);
             At<u64>(loc0, 0x18) = 0x0;
             At<u64>(loc0, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t148), 0);
             At<u64>(loc0, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t148), 1);
             At<u64>(loc0, 0x40) = (u64)__builtin_bit_cast(u32, t142);
             At<u64>(loc0, 0x48) = 0x0;
             u64 m98;
             if (v126 == 0) {
              Fn_710017316C(a1);
              u64 v127 = At<u64>(a1, 0x6F02B8);
              m98 = v127;
             } else {
              m98 = v126;
             }
             u64 v128 = self->mUnk40;
             u32 v129 = At<u32>(G_71013CB294, 0);
             u64 v130 = self->mUnk30;
             At<u64>(loc68, 0x9C) = 0xFFFFFFFFFFFFFFFF;
             At<f32>(loc68, 0xA4) = v122;
             At<f32>(loc68, 0xA8) = v121;
             At<f32>(loc68, 0xAC) = v123;
             At<f32>(loc68, 0xB0) = t143;
             At<u32>(loc68, 0x90) = v129;
             At<u32>(loc68, 0x94) = v129;
             At<u32>(loc68, 0x98) = v129;
             At<u32>(loc68, 0xB4) = 0x0;
             At<u8>(loc68, 0xB8) = 0x0;
             At<void*>(loc0, 0x0) = (loc68 + 0x2A8);
             At<void*>(loc68, 0x80) = G_710179FBD0;
             At<u64>(loc68, 0x88) = 0xFFFFFFFFFFFFFFFF;
             u64 r34 = Fn_7100091E70(m98, (loc68 + 0x80), G_71013C0168, v128, v130, (u64)m78, (loc68 + 0x40), (loc68 + 0x0), (u64)At<void*>(loc0, 0x0));
             u64 m111;
             if ((u32)r34 != 0x1u) {
              m111 = r34;
             } else {
              f32 v131 = At<f32>(a3, 0x78);
              At<u32>(a3, 0x7C) = 0x3E4CCCCD;
              f32 t183 = v131 * 0.5f;
              f32 r35 = Fn_tanf(t183);
              u64 v132 = At<u64>(loc0, 0x50);
              u64 v133 = At<u64>(loc0, 0x58);
              f32 v134 = G_71013BE964;
              f32 t184 = r35 * v134;
              u64 v135 = At<u64>(a1, 0x6F0298);
              u64 v136 = At<u64>((void*)v135, 0x10);
              f32 v137 = At<f32>((void*)v136, 0x98);
              f32 t185 = t184 * v137;
              f32 t186 = t185 * t185;
              f32 t187 = __builtin_elementwise_fma(t184, t184, t186);
              f32 v138 = At<f32>(G_71013BEC9C, 0);
              f32 t188 = t187 + v138;
              f32 m100;
              if (!(t188 > 0.0f)) {
               m100 = 0.0f;
              } else {
               f64 v139 = At<f64>(G_71013BF2E0, 0);
               v4f t189 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t188, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v132), vcreate_u64(v133))), 0);
               v4f t190 = vcombine_f32(vget_low_f32(vmaxq_f32(t189, vreinterpretq_f32_f64(vsetq_lane_f64(v139, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
               v4f t191 = vcombine_f32(vrsqrte_f32(vget_low_f32(t190)), vdup_n_f32(0));
               v4f t192 = vcombine_f32(vmul_f32(vget_low_f32(t191), vget_low_f32(t191)), vdup_n_f32(0));
               v4f t193 = vcombine_f32(vrsqrts_f32(vget_low_f32(t190), vget_low_f32(t192)), vdup_n_f32(0));
               v4f t194 = vcombine_f32(vmul_f32(vget_low_f32(t191), vget_low_f32(t193)), vdup_n_f32(0));
               v4f t195 = vcombine_f32(vmul_f32(vget_low_f32(t194), vget_low_f32(t194)), vdup_n_f32(0));
               v4f t196 = vcombine_f32(vrsqrts_f32(vget_low_f32(t190), vget_low_f32(t195)), vdup_n_f32(0));
               v4f t197 = vcombine_f32(vmul_f32(vget_low_f32(t194), vget_low_f32(t196)), vdup_n_f32(0));
               f32 t198 = t188 * vgetq_lane_f32(t197, 0);
               m100 = t198;
              }
              f32 t199 = v35 - m100;
              u64 v140 = At<u64>(loc0, 0x10);
              u64 v141 = At<u64>(loc0, 0x18);
              f32 t200 = (t199 >= 0.0f) ? v35 : m100;
              f32 m102;
              if (!(__builtin_bit_cast(f32, (u32)v140) > 0.0f)) {
               m102 = 0.0f;
              } else {
               v4f t201 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v140), vcreate_u64(v141))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v132), vcreate_u64(v133))), 0);
               f64 v142 = At<f64>(G_71013BF2E0, 0);
               v4f t202 = vcombine_f32(vget_low_f32(vmaxq_f32(t201, vreinterpretq_f32_f64(vsetq_lane_f64(v142, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
               v4f t203 = vcombine_f32(vrsqrte_f32(vget_low_f32(t202)), vdup_n_f32(0));
               v4f t204 = vcombine_f32(vmul_f32(vget_low_f32(t203), vget_low_f32(t203)), vdup_n_f32(0));
               v4f t205 = vcombine_f32(vrsqrts_f32(vget_low_f32(t202), vget_low_f32(t204)), vdup_n_f32(0));
               v4f t206 = vcombine_f32(vmul_f32(vget_low_f32(t203), vget_low_f32(t205)), vdup_n_f32(0));
               v4f t207 = vcombine_f32(vmul_f32(vget_low_f32(t206), vget_low_f32(t206)), vdup_n_f32(0));
               v4f t208 = vcombine_f32(vrsqrts_f32(vget_low_f32(t202), vget_low_f32(t207)), vdup_n_f32(0));
               v4f t209 = vcombine_f32(vmul_f32(vget_low_f32(t206), vget_low_f32(t208)), vdup_n_f32(0));
               f32 t210 = __builtin_bit_cast(f32, (u32)v140) * vgetq_lane_f32(t209, 0);
               m102 = t210;
              }
              u64 v143 = At<u64>(a1, 0x6F02B8);
              At<f32>(loc68, 0x0) = m102;
              At<u32>(loc68, 0x2A8) = 0x0;
              At<u32>(loc68, 0x2B0) = 0x0;
              At<u32>(loc68, 0x2D8) = 0x0;
              At<u32>(loc68, 0x2F0) = 0x0;
              At<u32>(loc68, 0x2F8) = 0x0;
              At<u32>(loc68, 0xC00) = 0x0;
              At<u32>(loc68, 0xC18) = 0x0;
              At<u32>(loc68, 0xC20) = 0x0;
              At<u32>(loc68, 0xE68) = 0x0;
              u64 m108;
              if (v143 == 0) {
               Fn_710017316C(a1);
               u64 v144 = At<u64>(a1, 0x6F02B8);
               m108 = v144;
              } else {
               m108 = v143;
              }
              u64 v145 = self->mUnk40;
              u32 v146 = At<u32>(G_71013CB294, 0);
              u64 v147 = self->mUnk30;
              At<u64>(loc68, 0x9C) = 0xFFFFFFFFFFFFFFFF;
              At<f32>(loc68, 0xA4) = v122;
              At<void*>(loc68, 0x80) = G_710179FBD0;
              At<u64>(loc68, 0x88) = 0xFFFFFFFFFFFFFFFF;
              At<f32>(loc68, 0xA8) = v121;
              At<u32>(loc68, 0x90) = v146;
              At<u32>(loc68, 0x94) = v146;
              At<u32>(loc68, 0x98) = v146;
              At<f32>(loc68, 0xAC) = v123;
              At<f32>(loc68, 0xB0) = t200;
              At<u32>(loc68, 0xB4) = 0x0;
              At<u8>(loc68, 0xB8) = 0x0;
              At<void*>(loc0, 0x0) = (loc68 + 0x2A8);
              u64 r37 = Fn_7100091E70(m108, (loc68 + 0x80), G_71013C0168, v145, v147, (u64)m78, (loc68 + 0x40), (loc68 + 0x0), (u64)At<void*>(loc0, 0x0));
              m111 = r37;
             }
             u64 v148 = At<u64>(loc0, 0x40);
             u64 v149 = At<u64>(loc0, 0x48);
             if (!((u32)m111 == 0)) {
              f32 v150 = At<f32>(loc68, 0x0);
              f32 v151 = G_71013BE640;
              f32 t211 = v150 + v151;
              f32 t212 = (t211 >= 0.0f) ? t211 : 0.0f;
              v4f m118;
              f32 m117;
              f32 m119;
              if (t161 == 0x7F800000u) {
               goto tail12;
              }
              {
               u32 t213 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v148));
               u64 v152 = At<u64>(loc0, 0x30);
               u64 v153 = At<u64>(loc0, 0x38);
               if ((u32)(0x7F800000u & (u32)~t213) == 0) {
                goto tail12;
               }
               u32 t214 = __builtin_bit_cast(u32, t145);
               if ((u32)(0x7F800000u & (u32)~t214) == 0) {
                goto tail12;
               }
               u64 v154 = At<u64>(loc0, 0x20);
               u64 v155 = At<u64>(loc0, 0x28);
               f32 t215 = __builtin_bit_cast(f32, (u32)v148) * __builtin_bit_cast(f32, (u32)v148);
               f32 t216 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v154), __builtin_bit_cast(f32, (u32)v154), t215);
               f32 v156 = G_71013BE960;
               f32 t217 = __builtin_elementwise_fma(t145, t145, t216);
               v4f m114;
               f32 m113;
               f32 m115;
               if (!(t217 >= v156)) {
                m114 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m113 = 0.0f;
                m115 = 0.0f;
               } else {
                f64 t218 = __builtin_bit_cast(f64, (u64)t214);
                v4f t219 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v152), vcreate_u64(v153)))), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v152), vcreate_u64(v153))))), vdup_n_f32(0));
                v4f t220 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t218, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v152), vcreate_u64(v153)))), 1));
                v4f t221 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t218, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t218, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t222 = vcombine_f32(vget_low_f32(vaddq_f32(t221, t219)), vdup_n_f32(0));
                v4f t223 = vcombine_f32(vpadd_f32(vget_low_f32(t222), vget_low_f32(t222)), vdup_n_f32(0));
                v4f t224 = vcombine_f32(vrsqrte_f32(vget_low_f32(t223)), vdup_n_f32(0));
                v4f t225 = vcombine_f32(vmul_f32(vget_low_f32(t224), vget_low_f32(t224)), vdup_n_f32(0));
                v4f t226 = vcombine_f32(vrsqrts_f32(vget_low_f32(t223), vget_low_f32(t225)), vdup_n_f32(0));
                v4f t227 = vcombine_f32(vmul_f32(vget_low_f32(t224), vget_low_f32(t226)), vdup_n_f32(0));
                v4f t228 = vcombine_f32(vmul_f32(vget_low_f32(t227), vget_low_f32(t227)), vdup_n_f32(0));
                v4f t229 = vcombine_f32(vrsqrts_f32(vget_low_f32(t223), vget_low_f32(t228)), vdup_n_f32(0));
                v4f t230 = vcombine_f32(vmul_f32(vget_low_f32(t227), vget_low_f32(t229)), vdup_n_f32(0));
                v4f t231 = vmulxq_laneq_f32(t220, t230, 0);
                f32 t232 = vgetq_lane_f32(t231, 2);
                f32 t233 = vgetq_lane_f32(t231, 1);
                m114 = t231;
                m113 = t233;
                m115 = t232;
               }
               m118 = m114;
               m117 = m113;
               m119 = m115;
               goto tail14;
              }
              tail12:;
              {
               m118 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
               m117 = 0.0f;
               m119 = 0.0f;
              }
              tail14:;
              f32 t234 = t212 * vgetq_lane_f32(m118, 0);
              f32 t235 = t212 * m117;
              f32 t236 = t212 * m119;
              f32 t237 = v122 + t234;
              f32 t238 = v121 + t235;
              f32 t239 = v123 + t236;
              At<f32>(a3, 0x54) = t237;
              At<f32>(a3, 0x64) = t238;
              At<f32>(a3, 0x74) = t239;
             }
             u64 v157 = At<u64>(loc68, 0xE70);
             u64 m123;
             if (v157 != 0) {
              u64 v158 = At<u64>(G_710182C348, 0x10);
              u64 v159 = At<u64>(G_710182C348, 0);
              u64 t240 = (u64)(v157 - v159);
              u64 t241 = (u64)(t240 >> 17);
              u64 t242 = (u64)(t241 & 0x7FFFFFFFFFF8ull);
              u64 t243 = (u64)((u8*)v158) + t242;
              u64 v160 = At<u64>((void*)t243, 0x0);
              u64 v161 = At<u64>(G_710182C348, 0x20);
              u64 t244 = (u64)((v160 == 0x0ull) ? v161 : v160);
              u64 m121;
              if (t244 == 0) {
               m121 = t244;
              } else {
               u64 v162 = At<u64>((void*)t244, 0x0);
               u64 v163 = At<u64>((void*)v162, 0x30);
               u64 r38 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))v163)(t244, v157, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
               m121 = r38;
              }
              m123 = m121;
             } else {
              m123 = m111;
             }
             u64 v164 = At<u64>(loc68, 0xC08);
             u64 m127;
             if (v164 != 0) {
              u64 v165 = At<u64>(G_710182C348, 0x10);
              u64 v166 = At<u64>(G_710182C348, 0);
              u64 t245 = (u64)(v164 - v166);
              u64 t246 = (u64)(t245 >> 17);
              u64 t247 = (u64)(t246 & 0x7FFFFFFFFFF8ull);
              u64 t248 = (u64)((u8*)v165) + t247;
              u64 v167 = At<u64>((void*)t248, 0x0);
              u64 v168 = At<u64>(G_710182C348, 0x20);
              u64 t249 = (u64)((v167 == 0x0ull) ? v168 : v167);
              u64 m125;
              if (t249 == 0) {
               m125 = t249;
              } else {
               u64 v169 = At<u64>((void*)t249, 0x0);
               u64 v170 = At<u64>((void*)v169, 0x30);
               u64 r39 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))v170)(t249, v164, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
               m125 = r39;
              }
              m127 = m125;
             } else {
              m127 = m123;
             }
             u64 v171 = At<u64>(loc68, 0x2E0);
             u64 m131;
             if (v171 != 0) {
              u64 v172 = At<u64>(G_710182C348, 0x10);
              u64 v173 = At<u64>(G_710182C348, 0);
              u64 t250 = (u64)(v171 - v173);
              u64 t251 = (u64)(t250 >> 17);
              u64 t252 = (u64)(t251 & 0x7FFFFFFFFFF8ull);
              u64 t253 = (u64)((u8*)v172) + t252;
              u64 v174 = At<u64>((void*)t253, 0x0);
              u64 v175 = At<u64>(G_710182C348, 0x20);
              u64 t254 = (u64)((v174 == 0x0ull) ? v175 : v174);
              u64 m129;
              if (t254 == 0) {
               m129 = t254;
              } else {
               u64 v176 = At<u64>((void*)t254, 0x0);
               u64 v177 = At<u64>((void*)v176, 0x30);
               u64 r40 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))v177)(t254, v171, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
               m129 = r40;
              }
              m131 = m129;
             } else {
              m131 = m127;
             }
             m140 = m131;
            }
            m144 = m140;
           }
           m151 = m144;
          }
          m158 = m151;
         }
         m165 = m158;
        }
        m172 = m165;
       }
       m179 = m172;
      }
      m185 = m179;
     }
     m190 = m185;
    }
    m193 = m190;
   }
   m196 = m193;
  }
  m199 = m196;
 }
 return m199;
}
