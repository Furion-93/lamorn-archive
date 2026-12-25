// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE5A4 __asm__("g_71013BE5A4");
extern const f32 G_71013BE69C __asm__("g_71013BE69C");
extern const f32 G_71013BE6E4 __asm__("g_71013BE6E4");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEB2C __asm__("g_71013BEB2C");
extern const f32 G_71013BEC34 __asm__("g_71013BEC34");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern const f32 G_71013BEF78 __asm__("g_71013BEF78");
extern u8 G_71013BF438[] __asm__("g_71013BF438");
Floats4f Fn_71001B8A40(void*, void*) __asm__("Fn_71001B8A40");
Floats4f Fn_71001EDDCC(void*, void*, void*) __asm__("Fn_71001EDDCC");
u64 Fn_7100216650(void*, void*, void*, u64, u64, u64) __asm__("Fn_7100216650");
Result Fn_7100216A84(void*) __asm__("Fn_7100216A84");
Result Fn_Mtx34Mul5712F8(void*, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj215B00 {
 u8 mPad0[0x30];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x90];
 u32 mUnkC8;  // 0xC8
 u32 mUnkCC;  // 0xCC
 u8 mPadD0[0x38];
 u32 mUnk108;  // 0x108
 u8 mPad10C[0x7C];
 f32 mUnk188;  // 0x188
 f32 mUnk18C;  // 0x18C
 f32 mUnk190;  // 0x190
 u8 mPad194[0x4];
 f32 mUnk198;  // 0x198
 f32 mUnk19C;  // 0x19C
 f32 mUnk1A0;  // 0x1A0
 u8 mPad1A4[0x4];
 f32 mUnk1A8;  // 0x1A8
 f32 mUnk1AC;  // 0x1AC
 f32 mUnk1B0;  // 0x1B0
 u8 mPad1B4[0xC];
 u8 mUnk1C0;  // 0x1C0
};

u64 Init215B00(Obj215B00* self, u8* a1, f32 f0);

// 0x7100215B00
u64 Init215B00(Obj215B00* self, u8* a1, f32 f0) {
 alignas(16) u8 frame[0xF0];
 u32 v0 = self->mUnk108;
 void* m235;
 u64 m241;
 u64 m225;
 if (v0 != 0x1u) {
  u64 m181;
  if (v0 != 0) {
   m181 = (u64)(u64)self;
  } else {
   u32 v1 = self->mUnkC8;
   u64 m13;
   u64 m4;
   u64 m11;
   if ((u32)(v1 + 0x1u) == 0) {
    m4 = (u64)(u64)self;
    goto tail1;
   }
   {
    u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
    u64 v2 = At<u64>((void*)t2, 0x0);
    if (v2 == 0) {
     m4 = (u64)(u64)self;
     goto tail1;
    }
    u32 v3 = At<u32>((void*)v2, 0x18);
    if (v3 != v1) {
     m4 = (u64)(u64)self;
     goto tail1;
    }
    u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
    u32 t3 = (u32)(v4 & 0x6u);
    if (t3 != 0x2u) {
     m4 = (u64)(u64)self;
     goto tail1;
    }
    u64 v5 = At<u64>((void*)v2, 0x0);
    u64 v6 = At<u64>((void*)v5, 0x10);
    u64 r0 = ((u64 (*)(u64))v6)(v2);
    if ((u32)r0 != 0x21C57D2Bu) {
     m4 = r0;
     goto tail1;
    }
    m13 = v2;
    m11 = r0;
    goto tail3;
   }
   tail1:;
   {
    m13 = 0x0;
    m11 = m4;
   }
   tail3:;
   u64 t4 = (u64)(a1) + 0x6F02B8ull;
   u64 v7 = At<u64>((void*)t4, 0x0);
   if (!(v7 == 0)) {
    u32 v8 = At<u32>((void*)m13, 0x140);
    if (!((u32)(v8 + 0x1u) == 0)) {
     u64 t5 = (u64)((u64)v8 & 0x7FFull);
     u64 t6 = (u64)(v7 + (t5 << 3));
     u64 v9 = At<u64>((void*)t6, 0x10);
     if (!(v9 == 0)) {
      u32 v10 = At<u32>((void*)v9, 0x0);
      if (!(v10 != v8)) {
       f32 v11 = At<f32>((void*)v9, 0x48);
       f32 v12 = At<f32>((void*)v9, 0x4C);
       f32 v13 = At<f32>((void*)v9, 0x40);
       f32 v14 = At<f32>((void*)v9, 0x44);
       f32 t7 = v14 + v14;
       f64 v15 = At<f64>((void*)v9, 0x28);
       f64 v16 = At<f64>((void*)v9, 0x30);
       f64 v17 = At<f64>((void*)v9, 0x38);
       f64 v18 = At<f64>((void*)v9, 0x120);
       f64 v19 = At<f64>((void*)v9, 0x128);
       f32 t8 = v12 + v12;
       f32 t9 = v11 + v11;
       f64 v20 = At<f64>((void*)v9, 0x130);
       f32 t10 = v14 * t7;
       f64 t11 = v15 - v18;
       f64 t12 = v16 - v19;
       f64 t13 = v17 - v20;
       f32 t14 = v13 * t7;
       f32 t15 = t7 * v11;
       u32 v21 = (u32)self->mUnk1C0;
       f32 t16 = v11 * t9;
       f32 t17 = v13 * t9;
       f32 t18 = t7 * v12;
       f32 t19 = t9 * v12;
       f32 t20 = v13 * t8;
       f32 t21 = v12 * t8;
       f32 t22 = (f32)t11;
       f32 t23 = (f32)t12;
       f32 t24 = 1.0f - t16;
       f32 t25 = t18 + t17;
       f32 t26 = t19 - t14;
       f32 t27 = t18 - t17;
       f32 t28 = t14 + t19;
       f32 t29 = 1.0f - t10;
       At<f32>(frame, 0x78) = t25;
       At<f32>(frame, 0x7C) = t22;
       At<f32>(frame, 0x88) = t26;
       At<f32>(frame, 0x8C) = t23;
       f32 t30 = (f32)t13;
       f32 t31 = t15 - t20;
       f32 t32 = t15 + t20;
       f32 t33 = t24 - t21;
       f32 t34 = t29 - t21;
       f32 t35 = t29 - t16;
       At<f32>(frame, 0x90) = t27;
       At<f32>(frame, 0x94) = t28;
       At<f32>(frame, 0x70) = t33;
       At<f32>(frame, 0x74) = t31;
       At<f32>(frame, 0x80) = t32;
       At<f32>(frame, 0x84) = t34;
       At<f32>(frame, 0x98) = t35;
       At<f32>(frame, 0x9C) = t30;
       if (v21 != 0) {
        u64 v22 = self->mUnk30;
        At<f32>(frame, 0x0) = t25;
        At<f32>(frame, 0x4) = t26;
        At<f32>(frame, 0x8) = t35;
        f32 v23 = At<f32>((void*)v22, 0x14);
        f32 t36 = v23 + -90.0f;
        f32 t37 = __builtin_fabsf(t36);
        f32 v24 = G_71013BEEAC;
        if (!(t37 < v24)) {
         u32 t38 = __builtin_bit_cast(u32, t25);
         f32 m25;
         f32 m24;
         f32 m21;
         if ((u32)(0x7F800000u & (u32)~t38) == 0) {
          goto tail4;
         }
         {
          u32 t39 = __builtin_bit_cast(u32, t26);
          u32 t40 = (u32)(t39 & 0x7F800000u);
          if (t40 == 0x7F800000u) {
           goto tail4;
          }
          u32 t41 = __builtin_bit_cast(u32, t35);
          u32 t42 = (u32)(t41 & 0x7F800000u);
          if (t42 == 0x7F800000u) {
           goto tail4;
          }
          f32 t43 = t26 * t26;
          f32 t44 = __builtin_elementwise_fma(t25, t25, t43);
          f32 v25 = G_71013BE960;
          f32 t45 = __builtin_elementwise_fma(t35, t35, t44);
          if (!(t45 >= v25)) {
           goto tail4;
          }
          f64 v26 = At<f64>(frame, 0x0);
          v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
          f64 t47 = __builtin_bit_cast(f64, (u64)t41);
          v4f t48 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t47, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0))), 1));
          v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t47, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t47, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
          v4f t50 = vcombine_f32(vget_low_f32(vaddq_f32(t49, t46)), vdup_n_f32(0));
          v4f t51 = vcombine_f32(vpadd_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
          v4f t52 = vcombine_f32(vrsqrte_f32(vget_low_f32(t51)), vdup_n_f32(0));
          v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t52)), vdup_n_f32(0));
          v4f t54 = vcombine_f32(vrsqrts_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
          v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t54)), vdup_n_f32(0));
          v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t55)), vdup_n_f32(0));
          v4f t57 = vcombine_f32(vrsqrts_f32(vget_low_f32(t51), vget_low_f32(t56)), vdup_n_f32(0));
          v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t57)), vdup_n_f32(0));
          v4f t59 = vmulxq_laneq_f32(t48, t58, 0);
          At<f32>(frame, 0x8) = vgetq_lane_f32(t59, 2);
          u64 t60 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t59), 0));
          At<f64>(frame, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t59), 0);
          u64 t61 = (u64)(t60 >> 32);
          f32 t62 = vgetq_lane_f32(t59, 2);
          f32 t63 = __builtin_bit_cast(f32, (u32)t60);
          f32 t64 = __builtin_bit_cast(f32, (u32)t61);
          m25 = t63;
          m24 = t64;
          m21 = t62;
          goto tail7;
         }
         tail4:;
         {
          At<u32>(frame, 0x8) = 0x0;
          At<u64>(frame, 0x0) = 0x0;
          m25 = 0.0f;
          m24 = 0.0f;
          m21 = 0.0f;
         }
         tail7:;
         f32 t65 = __builtin_elementwise_fma(m25, 0.0f, m24);
         f32 t66 = __builtin_elementwise_fma(m21, 0.0f, t65);
         f32 t67 = t66 * 0.0f;
         f32 t68 = m25 - t67;
         u32 t69 = __builtin_bit_cast(u32, t68);
         v4f m38;
         f32 m37;
         f32 m39;
         if ((u32)(0x7F800000u & (u32)~t69) == 0) {
          goto tail8;
         }
         {
          f32 t70 = m24 - t66;
          u32 t71 = __builtin_bit_cast(u32, t70);
          if ((u32)(0x7F800000u & (u32)~t71) == 0) {
           goto tail8;
          }
          f32 t72 = m21 - t67;
          u32 t73 = __builtin_bit_cast(u32, t72);
          if ((u32)(0x7F800000u & (u32)~t73) == 0) {
           goto tail8;
          }
          f32 t74 = t70 * t70;
          f32 t75 = __builtin_elementwise_fma(t68, t68, t74);
          f32 v27 = G_71013BE960;
          f32 t76 = __builtin_elementwise_fma(t72, t72, t75);
          v4f m30;
          f32 m29;
          f32 m31;
          if (!(t76 >= v27)) {
           m30 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
           m29 = 0.0f;
           m31 = 0.0f;
          } else {
           v4f t77 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t70, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t68, vdupq_n_f32(0), 0), 1);
           f64 t78 = __builtin_bit_cast(f64, (u64)t73);
           v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t77)), vdup_n_f32(0));
           v4f t80 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t78, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t77), 1));
           v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t78, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t78, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
           v4f t82 = vcombine_f32(vget_low_f32(vaddq_f32(t81, t79)), vdup_n_f32(0));
           v4f t83 = vcombine_f32(vpadd_f32(vget_low_f32(t82), vget_low_f32(t82)), vdup_n_f32(0));
           v4f t84 = vcombine_f32(vrsqrte_f32(vget_low_f32(t83)), vdup_n_f32(0));
           v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(t84), vget_low_f32(t84)), vdup_n_f32(0));
           v4f t86 = vcombine_f32(vrsqrts_f32(vget_low_f32(t83), vget_low_f32(t85)), vdup_n_f32(0));
           v4f t87 = vcombine_f32(vmul_f32(vget_low_f32(t84), vget_low_f32(t86)), vdup_n_f32(0));
           v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t87)), vdup_n_f32(0));
           v4f t89 = vcombine_f32(vrsqrts_f32(vget_low_f32(t83), vget_low_f32(t88)), vdup_n_f32(0));
           v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t89)), vdup_n_f32(0));
           v4f t91 = vmulxq_laneq_f32(t80, t90, 0);
           f32 t92 = vgetq_lane_f32(t91, 2);
           f32 t93 = vgetq_lane_f32(t91, 1);
           m30 = t91;
           m29 = t93;
           m31 = t92;
          }
          m38 = m30;
          m37 = m29;
          m39 = m31;
          goto tail10;
         }
         tail8:;
         {
          m38 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
          m37 = 0.0f;
          m39 = 0.0f;
         }
         tail10:;
         f32 t94 = __builtin_fabsf(vgetq_lane_f32(m38, 0));
         f32 v28 = G_71013BEE0C;
         v4f m45;
         f32 m44;
         f32 m46;
         f32 m48;
         v4f m49;
         f32 m50;
         if (!(t94 < v28)) {
          m45 = m38;
          m44 = m37;
          m46 = m39;
          goto tail11;
         }
         {
          f32 t95 = __builtin_fabsf(m37);
          if (!(t95 < v28)) {
           m45 = m38;
           m44 = m37;
           m46 = m39;
           goto tail11;
          }
          f32 t96 = __builtin_fabsf(m39);
          if (!(t96 < v28)) {
           m45 = m38;
           m44 = m37;
           m46 = m39;
           goto tail11;
          }
          if (t66 >= 0.0f) {
           f32 t97 = -(t31);
           f32 t98 = -(t34);
           f32 t99 = -(t28);
           m45 = vsetq_lane_f32(t97, vdupq_n_f32(0), 0);
           m44 = t98;
           m46 = t99;
           goto tail11;
          }
          At<f32>(frame, 0x64) = t31;
          At<f32>(frame, 0x68) = t34;
          At<f32>(frame, 0x6C) = t28;
          m48 = t34;
          m49 = vsetq_lane_f32(t31, vdupq_n_f32(0), 0);
          m50 = t28;
          goto tail13;
         }
         tail11:;
         {
          At<f32>(frame, 0x64) = vgetq_lane_f32(m45, 0);
          At<f32>(frame, 0x68) = m44;
          At<f32>(frame, 0x6C) = m46;
          m48 = m44;
          m49 = m45;
          m50 = m46;
         }
         tail13:;
         f32 t100 = __builtin_fabsf(v23);
         if (t100 < v24) {
          u64 v29 = At<u64>(frame, 0x64);
          At<u64>(frame, 0x0) = v29;
          u32 v30 = At<u32>(frame, 0x6C);
          At<u32>(frame, 0x8) = v30;
         } else {
          f32 v31 = G_71013BEF24;
          f32 t101 = v23 * v31;
          f32 v32 = G_71013BED30;
          At<f32>(frame, 0xCC) = t101;
          if (!(t101 > v32)) {
           f32 t102 = m24 * m48;
           f32 t103 = __builtin_elementwise_fma(m25, vgetq_lane_f32(m49, 0), t102);
           f32 t104 = __builtin_fabsf(t101);
           f32 t105 = __builtin_elementwise_fma(m21, m50, t103);
           f32 m53;
           if (t104 <= v32) {
            m53 = t101;
           } else {
            f32 v33 = G_71013BEE04;
            f32 v34 = G_71013BEC34;
            f32 t106 = t101 * v33;
            f32 t107 = __builtin_bit_cast(f32, (u32)(t106 != t106 ? 0 : t106 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t106 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t106));
            f32 t108 = (f32)__builtin_bit_cast(s32, t107);
            f32 t109 = __builtin_elementwise_fma(t108, v34, t101);
            f32 t110 = t109 + v34;
            f32 v35 = G_71013BE478;
            f32 v36 = G_71013BEB2C;
            f32 t111 = t109 + v35;
            f32 t112 = t109 + v36;
            f32 t113 = v36 - t109;
            f32 t114 = (t113 >= 0.0f) ? t111 : t109;
            f32 t115 = (t112 >= 0.0f) ? t110 : t114;
            m53 = t115;
           }
           f32 t116 = m53 * m53;
           f32 v37 = G_71013BE5A4;
           f32 v38 = G_71013BE69C;
           f32 t117 = t116 * t116;
           f32 t118 = __builtin_elementwise_fma(t116, v37, 1.0f);
           f32 t119 = __builtin_elementwise_fma(t117, v38, t118);
           f32 t120 = t116 * t117;
           f32 v39 = G_71013BE6E4;
           f32 t121 = __builtin_elementwise_fma(t120, v39, t119);
           f32 t122 = t116 * t120;
           f32 v40 = G_71013BEF78;
           f32 t123 = -(t105 * t105);
           f32 t124 = __builtin_elementwise_fma(t122, v40, t121);
           f32 t125 = t105 * t105;
           f32 t126 = (t105 >= 0.0f) ? t125 : t123;
           f32 t127 = t124 * t124;
           f32 t128 = -(t124 * t124);
           f32 t129 = (t124 >= 0.0f) ? t127 : t128;
           f32 t130 = m24 * m24;
           f32 t131 = __builtin_elementwise_fma(m25, m25, t130);
           f32 t132 = __builtin_elementwise_fma(m21, m21, t131);
           f32 t133 = t132 * t129;
           f32 t134 = m48 * m48;
           f32 t135 = __builtin_elementwise_fma(vgetq_lane_f32(m49, 0), vgetq_lane_f32(m49, 0), t134);
           f32 t136 = __builtin_elementwise_fma(m50, m50, t135);
           f32 t137 = t136 * t133;
           if (!(t126 > t137)) {
            Floats4f r1 = Fn_71001EDDCC((frame + 0x64), (frame + 0x0), (frame + 0xCC));
            At<f32>(frame, 0x34) = r1.f0;
            At<f32>(frame, 0x38) = r1.f1;
            At<f32>(frame, 0x3C) = r1.f2;
            At<f32>(frame, 0x40) = r1.f3;
            Floats3f r2 = Fn_QuatRotate((frame + 0x34), (frame + 0x64));
            At<f32>(frame, 0x0) = r2.f0;
            At<f32>(frame, 0x4) = r2.f1;
            At<f32>(frame, 0x8) = r2.f2;
           }
          }
         }
        }
        u32 v41 = self->mUnkCC;
        f32 v42 = self->mUnk190;
        u64 t138 = (u64)((u64)v41 & 0x1FFFFull);
        f32 v43 = self->mUnk1A0;
        f32 v44 = self->mUnk1B0;
        u64 t139 = (u64)((u64)(u64)a1 + (t138 << 4));
        At<f32>(frame, 0x34) = v42;
        At<f32>(frame, 0x38) = v43;
        At<f32>(frame, 0x3C) = v44;
        u64 t140 = (u64)((u8*)t139) + 0x570160ull;
        u64 v45 = At<u64>((void*)t140, 0x0);
        u64 v46 = At<u64>((void*)v45, 0x0);
        u64 v47 = At<u64>((void*)v46, 0x10);
        ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v47)(v45, v42, v43, v44, JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
        u64 v48 = At<u64>((void*)v45, 0x2E8);
        f32 v49 = G_71013BEF24;
        u64 v50 = At<u64>((void*)v48, 0x0);
        f32 v51 = At<f32>((void*)v50, 0x24);
        f32 t141 = v51 * f0;
        f32 t142 = t141 * v49;
        At<f32>(frame, 0x64) = t142;
        f32 m83;
        f32 m82;
        f32 m84;
        f32 m81;
        if (t142 > 0.0f) {
         Floats4f r4 = Fn_71001EDDCC((frame + 0x34), (frame + 0x0), (frame + 0x64));
         m83 = r4.f2;
         m82 = r4.f1;
         m84 = r4.f3;
         m81 = r4.f0;
        } else {
         Floats4f r5 = Fn_71001B8A40((frame + 0x34), (frame + 0x0));
         m83 = r5.f2;
         m82 = r5.f1;
         m84 = r5.f3;
         m81 = r5.f0;
        }
        f32 v52 = self->mUnk188;
        f32 t143 = m83 + m83;
        f32 v53 = self->mUnk198;
        f32 t144 = m82 + m82;
        f32 v54 = self->mUnk1A8;
        f32 t145 = m84 + m84;
        f32 v55 = self->mUnk18C;
        v4f t146 = vsetq_lane_f32(v55, vsetq_lane_f32(v52, vdupq_n_f32(0), 0), 1);
        f32 v56 = self->mUnk19C;
        v4f t147 = vsetq_lane_f32(v56, vsetq_lane_f32(v53, vdupq_n_f32(0), 0), 1);
        f32 t148 = m83 * t143;
        f32 t149 = m81 * t145;
        f32 t150 = m83 * t144;
        f32 t151 = m84 * t145;
        f32 t152 = m81 * t143;
        f32 t153 = m84 * t144;
        f32 t154 = 1.0f - t148;
        f32 t155 = t150 - t149;
        f32 t156 = t153 + t152;
        f32 v57 = self->mUnk190;
        v4f t157 = vsetq_lane_f32(v57, t146, 2);
        f32 v58 = self->mUnk1A0;
        v4f t158 = vsetq_lane_f32(v58, t147, 2);
        f32 v59 = self->mUnk1AC;
        v4f t159 = vsetq_lane_f32(v59, vsetq_lane_f32(v54, vdupq_n_f32(0), 0), 1);
        f32 t160 = t154 - t151;
        v4f t161 = vmulq_laneq_f32(t157, vsetq_lane_f32(t160, vdupq_n_f32(0), 0), 0);
        v4f t162 = vfmaq_laneq_f32(t161, t158, vsetq_lane_f32(t155, vdupq_n_f32(0), 0), 0);
        f32 v60 = self->mUnk1B0;
        v4f t163 = vsetq_lane_f32(v60, t159, 2);
        v4f t164 = vfmaq_laneq_f32(t162, t163, vsetq_lane_f32(t156, vdupq_n_f32(0), 0), 0);
        f32 t165 = vgetq_lane_f32(t164, 2);
        f32 t166 = t165 + 0.0f;
        u32 t167 = __builtin_bit_cast(u32, t166);
        f32 m113;
        f32 m114;
        v4f m115;
        if ((u32)(0x7F800000u & (u32)~t167) == 0) {
         m113 = 0.0f;
         m114 = 0.0f;
         m115 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        } else {
         f32 t168 = m81 * t144;
         f32 t169 = m82 * t144;
         f32 t170 = m84 * t143;
         f32 t171 = t150 + t149;
         f32 t172 = 1.0f - t169;
         f32 t173 = t170 - t168;
         v4f t174 = vmulq_laneq_f32(t157, vsetq_lane_f32(t171, vdupq_n_f32(0), 0), 0);
         f32 t175 = t172 - t151;
         v4f t176 = vfmaq_laneq_f32(t174, t158, vsetq_lane_f32(t175, vdupq_n_f32(0), 0), 0);
         v4f t177 = vfmaq_laneq_f32(t176, t163, vsetq_lane_f32(t173, vdupq_n_f32(0), 0), 0);
         f32 t178 = vgetq_lane_f32(t177, 2);
         f32 t179 = t178 + 0.0f;
         u32 t180 = __builtin_bit_cast(u32, t179);
         f32 m104;
         f32 m105;
         v4f m106;
         if ((u32)(0x7F800000u & (u32)~t180) == 0) {
          m104 = 0.0f;
          m105 = 0.0f;
          m106 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
         } else {
          f32 t181 = t153 - t152;
          f32 t182 = t168 + t170;
          f32 t183 = t172 - t148;
          v4f t184 = vmulq_laneq_f32(t157, vsetq_lane_f32(t181, vdupq_n_f32(0), 0), 0);
          v4f t185 = vfmaq_laneq_f32(t184, t158, vsetq_lane_f32(t182, vdupq_n_f32(0), 0), 0);
          v4f t186 = vfmaq_laneq_f32(t185, t163, vsetq_lane_f32(t183, vdupq_n_f32(0), 0), 0);
          f32 t187 = vgetq_lane_f32(t186, 2);
          f32 t188 = t187 + 0.0f;
          u32 t189 = __builtin_bit_cast(u32, t188);
          f32 m97;
          f32 m98;
          v4f m99;
          if ((u32)(0x7F800000u & (u32)~t189) == 0) {
           m97 = 0.0f;
           m98 = 0.0f;
           m99 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
          } else {
           f32 t190 = t179 * t179;
           f32 t191 = __builtin_elementwise_fma(t166, t166, t190);
           f32 t192 = __builtin_elementwise_fma(t188, t188, t191);
           f32 v61 = G_71013BE960;
           f32 m90;
           f32 m91;
           v4f m92;
           if (!(t192 >= v61)) {
            m90 = 0.0f;
            m91 = 0.0f;
            m92 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
           } else {
            v4f t193 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t179, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t166, vdupq_n_f32(0), 0), 1);
            f64 t194 = __builtin_bit_cast(f64, (u64)t189);
            v4f t195 = vcombine_f32(vmul_f32(vget_low_f32(t193), vget_low_f32(t193)), vdup_n_f32(0));
            v4f t196 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t194, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t193), 1));
            v4f t197 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t194, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t194, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t198 = vcombine_f32(vget_low_f32(vaddq_f32(t197, t195)), vdup_n_f32(0));
            v4f t199 = vcombine_f32(vpadd_f32(vget_low_f32(t198), vget_low_f32(t198)), vdup_n_f32(0));
            v4f t200 = vcombine_f32(vrsqrte_f32(vget_low_f32(t199)), vdup_n_f32(0));
            v4f t201 = vcombine_f32(vmul_f32(vget_low_f32(t200), vget_low_f32(t200)), vdup_n_f32(0));
            v4f t202 = vcombine_f32(vrsqrts_f32(vget_low_f32(t199), vget_low_f32(t201)), vdup_n_f32(0));
            v4f t203 = vcombine_f32(vmul_f32(vget_low_f32(t200), vget_low_f32(t202)), vdup_n_f32(0));
            v4f t204 = vcombine_f32(vmul_f32(vget_low_f32(t203), vget_low_f32(t203)), vdup_n_f32(0));
            v4f t205 = vcombine_f32(vrsqrts_f32(vget_low_f32(t199), vget_low_f32(t204)), vdup_n_f32(0));
            v4f t206 = vcombine_f32(vmul_f32(vget_low_f32(t203), vget_low_f32(t205)), vdup_n_f32(0));
            v4f t207 = vmulxq_laneq_f32(t196, t206, 0);
            f32 t208 = vgetq_lane_f32(t207, 2);
            f32 t209 = vgetq_lane_f32(t207, 1);
            m90 = t209;
            m91 = t208;
            m92 = t207;
           }
           m97 = m90;
           m98 = m91;
           m99 = m92;
          }
          m104 = m97;
          m105 = m98;
          m106 = m99;
         }
         m113 = m104;
         m114 = m105;
         m115 = m106;
        }
        f32 t210 = m113 * -0.0f;
        f32 t211 = m114 + t210;
        u32 t212 = __builtin_bit_cast(u32, t211);
        f32 m131;
        f32 m128;
        v4f m129;
        if ((u32)(0x7F800000u & (u32)~t212) == 0) {
         goto tail14;
        }
        {
         f32 t213 = m114 * -0.0f;
         f32 t214 = __builtin_elementwise_fma(vgetq_lane_f32(m115, 0), 0.0f, t213);
         u32 t215 = __builtin_bit_cast(u32, t214);
         if ((u32)(0x7F800000u & (u32)~t215) == 0) {
          goto tail14;
         }
         f32 t216 = __builtin_elementwise_fma(m113, 0.0f, -(vgetq_lane_f32(m115, 0)));
         u32 t217 = __builtin_bit_cast(u32, t216);
         if ((u32)(0x7F800000u & (u32)~t217) == 0) {
          goto tail14;
         }
         f32 t218 = t214 * t214;
         f32 t219 = __builtin_elementwise_fma(t211, t211, t218);
         f32 v62 = G_71013BE960;
         [[gnu::nodebug]] f32 t220 = __builtin_elementwise_fma(t216, t216, t219);
         f32 m121;
         f32 m119;
         v4f m120;
         if (!(t220 >= v62)) {
          m121 = 0.0f;
          m119 = 0.0f;
          m120 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
         } else {
          v4f t221 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t214, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t211, vdupq_n_f32(0), 0), 1);
          f64 t222 = __builtin_bit_cast(f64, (u64)t217);
          v4f t223 = vcombine_f32(vmul_f32(vget_low_f32(t221), vget_low_f32(t221)), vdup_n_f32(0));
          v4f t224 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t222, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t221), 1));
          v4f t225 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t222, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t222, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
          v4f t226 = vcombine_f32(vget_low_f32(vaddq_f32(t225, t223)), vdup_n_f32(0));
          v4f t227 = vcombine_f32(vpadd_f32(vget_low_f32(t226), vget_low_f32(t226)), vdup_n_f32(0));
          v4f t228 = vcombine_f32(vrsqrte_f32(vget_low_f32(t227)), vdup_n_f32(0));
          v4f t229 = vcombine_f32(vmul_f32(vget_low_f32(t228), vget_low_f32(t228)), vdup_n_f32(0));
          v4f t230 = vcombine_f32(vrsqrts_f32(vget_low_f32(t227), vget_low_f32(t229)), vdup_n_f32(0));
          v4f t231 = vcombine_f32(vmul_f32(vget_low_f32(t228), vget_low_f32(t230)), vdup_n_f32(0));
          v4f t232 = vcombine_f32(vmul_f32(vget_low_f32(t231), vget_low_f32(t231)), vdup_n_f32(0));
          v4f t233 = vcombine_f32(vrsqrts_f32(vget_low_f32(t227), vget_low_f32(t232)), vdup_n_f32(0));
          v4f t234 = vcombine_f32(vmul_f32(vget_low_f32(t231), vget_low_f32(t233)), vdup_n_f32(0));
          v4f t235 = vmulxq_laneq_f32(t224, t234, 0);
          f32 t236 = vgetq_lane_f32(t235, 2);
          f32 t237 = vgetq_lane_f32(t235, 1);
          m121 = t237;
          m119 = t236;
          m120 = t235;
         }
         m131 = m121;
         m128 = m119;
         m129 = m120;
         goto tail16;
        }
        tail14:;
        {
         m131 = 0.0f;
         m128 = 0.0f;
         m129 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        }
        tail16:;
        f32 t238 = -(m131 * m114);
        f32 t239 = __builtin_elementwise_fma(m113, m128, t238);
        u32 t240 = __builtin_bit_cast(u32, t239);
        v4f m147;
        f32 m149;
        f32 m146;
        if ((u32)(0x7F800000u & (u32)~t240) == 0) {
         goto tail17;
        }
        {
         f32 t241 = -(m128 * vgetq_lane_f32(m115, 0));
         f32 t242 = __builtin_elementwise_fma(m114, vgetq_lane_f32(m129, 0), t241);
         u32 t243 = __builtin_bit_cast(u32, t242);
         if ((u32)(0x7F800000u & (u32)~t243) == 0) {
          goto tail17;
         }
         f32 t244 = -(vgetq_lane_f32(m129, 0) * m113);
         f32 t245 = __builtin_elementwise_fma(vgetq_lane_f32(m115, 0), m131, t244);
         u32 t246 = __builtin_bit_cast(u32, t245);
         if ((u32)(0x7F800000u & (u32)~t246) == 0) {
          goto tail17;
         }
         f32 t247 = t242 * t242;
         f32 t248 = __builtin_elementwise_fma(t239, t239, t247);
         f32 v63 = G_71013BE960;
         f32 t249 = __builtin_elementwise_fma(t245, t245, t248);
         v4f m138;
         f32 m139;
         f32 m137;
         if (!(t249 >= v63)) {
          m138 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
          m139 = 0.0f;
          m137 = 0.0f;
         } else {
          v4f t250 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t242, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t239, vdupq_n_f32(0), 0), 1);
          f64 t251 = __builtin_bit_cast(f64, (u64)t246);
          v4f t252 = vcombine_f32(vmul_f32(vget_low_f32(t250), vget_low_f32(t250)), vdup_n_f32(0));
          v4f t253 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t251, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t250), 1));
          v4f t254 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t251, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t251, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
          v4f t255 = vcombine_f32(vget_low_f32(vaddq_f32(t254, t252)), vdup_n_f32(0));
          v4f t256 = vcombine_f32(vpadd_f32(vget_low_f32(t255), vget_low_f32(t255)), vdup_n_f32(0));
          v4f t257 = vcombine_f32(vrsqrte_f32(vget_low_f32(t256)), vdup_n_f32(0));
          v4f t258 = vcombine_f32(vmul_f32(vget_low_f32(t257), vget_low_f32(t257)), vdup_n_f32(0));
          v4f t259 = vcombine_f32(vrsqrts_f32(vget_low_f32(t256), vget_low_f32(t258)), vdup_n_f32(0));
          v4f t260 = vcombine_f32(vmul_f32(vget_low_f32(t257), vget_low_f32(t259)), vdup_n_f32(0));
          v4f t261 = vcombine_f32(vmul_f32(vget_low_f32(t260), vget_low_f32(t260)), vdup_n_f32(0));
          v4f t262 = vcombine_f32(vrsqrts_f32(vget_low_f32(t256), vget_low_f32(t261)), vdup_n_f32(0));
          v4f t263 = vcombine_f32(vmul_f32(vget_low_f32(t260), vget_low_f32(t262)), vdup_n_f32(0));
          v4f t264 = vmulxq_laneq_f32(t253, t263, 0);
          f32 t265 = vgetq_lane_f32(t264, 2);
          f32 t266 = vgetq_lane_f32(t264, 1);
          m138 = t264;
          m139 = t266;
          m137 = t265;
         }
         m147 = m138;
         m149 = m139;
         m146 = m137;
         goto tail19;
        }
        tail17:;
        {
         m147 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
         m149 = 0.0f;
         m146 = 0.0f;
        }
        tail19:;
        At<f32>(frame, 0x70) = vgetq_lane_f32(m129, 0);
        At<f32>(frame, 0x74) = vgetq_lane_f32(m147, 0);
        At<f32>(frame, 0x78) = vgetq_lane_f32(m115, 0);
        At<f32>(frame, 0x80) = m131;
        At<f32>(frame, 0x84) = m149;
        At<f32>(frame, 0x88) = m113;
        At<f32>(frame, 0x90) = m128;
        At<f32>(frame, 0x94) = m146;
        At<f32>(frame, 0x98) = m114;
       }
       m235 = (frame + 0x70);
       goto tail0;
      }
     }
    }
   }
   m181 = m11;
  }
  m225 = m181;
 } else {
  u32 v64 = self->mUnkC8;
  u64 m198;
  u64 m189;
  u64 m196;
  if ((u32)(v64 + 0x1u) == 0) {
   m189 = (u64)(u64)self;
   goto tail20;
  }
  {
   u64 t267 = (u64)((u64)v64 & 0x1FFFFull);
   u64 t268 = (u64)((u64)(u64)a1 + (t267 << 4));
   u64 t269 = (u64)((u8*)t268) + 0x570160ull;
   u64 v65 = At<u64>((void*)t269, 0x0);
   if (v65 == 0) {
    m189 = (u64)(u64)self;
    goto tail20;
   }
   u32 v66 = At<u32>((void*)v65, 0x18);
   if (v66 != v64) {
    m189 = (u64)(u64)self;
    goto tail20;
   }
   u32 v67 = (u32)At<u8>((void*)v65, 0x1C);
   u32 t270 = (u32)(v67 & 0x6u);
   if (t270 != 0x2u) {
    m189 = (u64)(u64)self;
    goto tail20;
   }
   u64 v68 = At<u64>((void*)v65, 0x0);
   u64 v69 = At<u64>((void*)v68, 0x10);
   u64 r6 = ((u64 (*)(u64))v69)(v65);
   if ((u32)r6 != 0x21C57D2Bu) {
    m189 = r6;
    goto tail20;
   }
   m198 = v65;
   m196 = r6;
   goto tail22;
  }
  tail20:;
  {
   m198 = 0x0;
   m196 = m189;
  }
  tail22:;
  u64 t271 = (u64)(a1) + 0x6F02B8ull;
  u64 v70 = At<u64>((void*)t271, 0x0);
  if (!(v70 == 0)) {
   u32 v71 = At<u32>((void*)m198, 0x140);
   if (!((u32)(v71 + 0x1u) == 0)) {
    u64 t272 = (u64)((u64)v71 & 0x7FFull);
    u64 t273 = (u64)&((u64*)(v70))[t272];
    u64 v72 = At<u64>((void*)t273, 0x10);
    if (!(v72 == 0)) {
     u32 v73 = At<u32>((void*)v72, 0x0);
     if (!(v73 != v71)) {
      f32 v74 = At<f32>((void*)v72, 0x48);
      f32 v75 = At<f32>((void*)v72, 0x4C);
      f32 v76 = At<f32>((void*)v72, 0x40);
      f32 v77 = At<f32>((void*)v72, 0x44);
      f64 v78 = At<f64>((void*)v72, 0x28);
      f64 v79 = At<f64>((void*)v72, 0x30);
      f32 t274 = v77 + v77;
      f64 v80 = At<f64>((void*)v72, 0x120);
      f64 v81 = At<f64>((void*)v72, 0x128);
      f64 v82 = At<f64>((void*)v72, 0x38);
      f32 t275 = v75 + v75;
      f64 t276 = v79 - v81;
      f32 t277 = v74 + v74;
      f64 v83 = At<f64>((void*)v72, 0x130);
      f64 t278 = v78 - v80;
      f64 t279 = v82 - v83;
      f32 t280 = v77 * t274;
      f32 t281 = t274 * v75;
      f32 t282 = v76 * t274;
      f32 t283 = v74 * t277;
      f32 t284 = v76 * t277;
      f32 t285 = (f32)t278;
      f32 t286 = v76 * t275;
      f32 t287 = t274 * v74;
      f32 t288 = t277 * v75;
      f32 t289 = v75 * t275;
      f32 t290 = 1.0f - t280;
      f32 t291 = t281 + t284;
      f32 t292 = 1.0f - t283;
      At<f32>(frame, 0x3C) = t291;
      At<f32>(frame, 0x40) = t285;
      f32 t293 = t287 - t286;
      f32 t294 = t292 - t289;
      f32 t295 = t287 + t286;
      f32 t296 = t290 - t289;
      u32 t297 = __builtin_bit_cast(u32, t291);
      f32 t298 = (f32)t279;
      At<f32>(frame, 0x34) = t294;
      At<f32>(frame, 0x38) = t293;
      f32 t299 = t290 - t283;
      At<f32>(frame, 0x44) = t295;
      At<f32>(frame, 0x48) = t296;
      f32 t300 = (f32)t276;
      f32 t301 = t288 - t282;
      f32 t302 = t281 - t284;
      f32 t303 = t282 + t288;
      u32 t304 = (u32)(0x7F800000u & ~ t297);
      u32 t305 = __builtin_bit_cast(u32, t299);
      At<f32>(frame, 0x4C) = t301;
      At<f32>(frame, 0x50) = t300;
      At<f32>(frame, 0x54) = t302;
      At<f32>(frame, 0x58) = t303;
      At<f32>(frame, 0x5C) = t299;
      At<f32>(frame, 0x60) = t298;
      u32 t306 = (u32)(t305 & 0x7F800000u);
      if ((t304 != 0x0u) ? t306 == 0x7F800000u : 1) {
       goto tail23;
      }
      {
       f32 t307 = t299 * t299;
       f32 t308 = __builtin_elementwise_fma(t291, t291, t307);
       f32 v84 = G_71013BE960;
       if (!(t308 >= v84)) {
        goto tail23;
       }
       f32 t309 = __builtin_elementwise_fma(t291, t291, 0.0f);
       f32 t310 = __builtin_elementwise_fma(t299, t299, t309);
       if (!(!(t310 >= v84))) {
        At<u32>(frame, 0x38) = 0x0;
        At<u32>(frame, 0x58) = 0x0;
        v4f t311 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t299, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t312 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t291, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t313 = vcombine_f32(vmul_f32(vget_low_f32(t311), vget_low_f32(t311)), vdup_n_f32(0));
        v4f t314 = vcombine_f32(vmul_f32(vget_low_f32(t312), vget_low_f32(t312)), vdup_n_f32(0));
        v4f t315 = vcombine_f32(vget_low_f32(vaddq_f32(t313, t314)), vdup_n_f32(0));
        v4f t316 = vcombine_f32(vpadd_f32(vget_low_f32(t315), vget_low_f32(t315)), vdup_n_f32(0));
        v4f t317 = vcombine_f32(vrsqrte_f32(vget_low_f32(t316)), vdup_n_f32(0));
        v4f t318 = vcombine_f32(vmul_f32(vget_low_f32(t317), vget_low_f32(t317)), vdup_n_f32(0));
        v4f t319 = vcombine_f32(vrsqrts_f32(vget_low_f32(t316), vget_low_f32(t318)), vdup_n_f32(0));
        v4f t320 = vcombine_f32(vmul_f32(vget_low_f32(t317), vget_low_f32(t319)), vdup_n_f32(0));
        v4f t321 = vcombine_f32(vmul_f32(vget_low_f32(t320), vget_low_f32(t320)), vdup_n_f32(0));
        v4f t322 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t291, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t323 = vcombine_f32(vrsqrts_f32(vget_low_f32(t316), vget_low_f32(t321)), vdup_n_f32(0));
        v4f t324 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t299, vdupq_n_f32(0), 0), 0), t322, 2);
        v4f t325 = vcombine_f32(vmul_f32(vget_low_f32(t320), vget_low_f32(t323)), vdup_n_f32(0));
        v4f t326 = vmulxq_laneq_f32(t324, t325, 0);
        f32 t327 = vgetq_lane_f32(t326, 2);
        f32 t328 = -0.0f * vgetq_lane_f32(t326, 1);
        f32 t329 = vgetq_lane_f32(t326, 1);
        At<f32>(frame, 0x4C) = vgetq_lane_f32(t326, 1);
        At<f32>(frame, 0x5C) = vgetq_lane_f32(t326, 2);
        f32 t330 = -0.0f * vgetq_lane_f32(t326, 0);
        At<f32>(frame, 0x3C) = vgetq_lane_f32(t326, 0);
        At<u32>(frame, 0x48) = 0x3F800000;
        f32 t331 = vgetq_lane_f32(t326, 0) + t328;
        f32 t332 = -(t327);
        f32 t333 = __builtin_elementwise_fma(-(t327), 0.0f, -(t330));
        f32 t334 = -(t331);
        f32 t335 = __builtin_elementwise_fma(-(t329), 0.0f, -(t332));
        At<f32>(frame, 0x54) = t334;
        At<f32>(frame, 0x44) = t333;
        At<f32>(frame, 0x34) = t335;
       }
       goto tail24;
      }
      tail23:;
      {
       u32 t336 = (u32)((t301 > 0.0f) ? 1 : 0);
       u64 t337 = (u64)&((f32*)(G_71013BF438))[(u64)(u32)t336];
       f32 v85 = At<f32>((void*)t337, 0x0);
       At<f32>(frame, 0x64) = v85;
       new ((frame + 0x0)) Result(Fn_7100216A84((frame + 0x64)));
       new ((frame + 0x70)) Result(Fn_Mtx34Mul5712F8((frame + 0x34), (frame + 0x0)));
       Fn_memcpy((frame + 0x34), (frame + 0x70), 0x30);
      }
      tail24:;
      m235 = (frame + 0x34);
      goto tail0;
     }
    }
   }
  }
  m225 = m196;
 }
 m241 = m225;
 goto tail25;
 tail0:;
 {
  u64 r10 = Fn_7100216650(self, a1, m235, 0x1, 0x0, 0x0);
  m241 = r10;
 }
 tail25:;
 return m241;
}
