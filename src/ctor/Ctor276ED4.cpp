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
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
extern const f32 G_71013BEF94 __asm__("g_71013BEF94");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
Floats3f Fn_71000AD394(void*, f32) __asm__("Fn_71000AD394");
Floats4f Fn_7100E059B8(void*, void*) __asm__("Fn_7100E059B8");
Floats4f Fn_7100E05A24(void*) __asm__("Fn_7100E05A24");
Floats4f Fn_7100E05B40(void*, f32) __asm__("Fn_7100E05B40");
Result Fn_Init19C9F8(void*) __asm__("_Z10Init19C9F8P9Obj19C9F8");
Floats4f Fn_QuatMul(void*, void*) __asm__("_Z7QuatMulRK5QuatWS1_");
f64 Fn_acos(f64) __asm__("acos");

struct Obj276ED4 {
 u8 mData[1];
};

struct Ret276ED4 {
 f32 mUnk00;  // 0x00
 f32 mUnk04;  // 0x04
 f32 mUnk08;  // 0x08
 f32 mUnk0C;  // 0x0C
 f32 mUnk10;  // 0x10
 f32 mUnk14;  // 0x14
 f32 mUnk18;  // 0x18
 f32 mUnk1C;  // 0x1C
 f32 mUnk20;  // 0x20
 f32 mUnk24;  // 0x24
 f32 mUnk28;  // 0x28
 f32 mUnk2C;  // 0x2C
 f32 mUnk30;  // 0x30
 u8 mPad34[0x4];
};

Ret276ED4 Init276ED4(Obj276ED4* self, u64 a1, u8* a2, u64 a3, f32 f0);

// 0x7100276ED4
Ret276ED4 Init276ED4(Obj276ED4* self, u64 a1, u8* a2, u64 a3, f32 f0) {
 alignas(8) u8 loc8[0x50];
 alignas(8) u8 loc58[0x178];
 Ret276ED4 ret;
 f32 m3;
 f32 m2;
 f32 m4;
 u64 m7;
 if ((((u32)a3 >> 2) & 1) != 0) {
  f32 v0 = At<f32>(a2, 0x14);
  f32 t0 = 1.0f / v0;
  f32 v1 = At<f32>(a2, 0xD4);
  f32 v2 = At<f32>(a2, 0xD8);
  f32 v3 = At<f32>(a2, 0x94);
  f32 v4 = At<f32>(a2, 0xBC);
  f32 v5 = At<f32>(a2, 0xC0);
  f32 t1 = v1 + v4;
  f32 t2 = v2 + v5;
  f32 v6 = At<f32>(a2, 0xDC);
  f32 v7 = At<f32>(a2, 0xC4);
  f32 t3 = v6 + v7;
  f32 v8 = At<f32>(a2, 0x74);
  f32 v9 = At<f32>(a2, 0x78);
  f32 t4 = t0 * t1;
  f32 t5 = t0 * t2;
  f32 t6 = t0 * t3;
  f32 t7 = t4 * f0;
  f32 t8 = t5 * f0;
  f32 t9 = t6 * f0;
  f32 t10 = t7 + v8;
  f32 v10 = At<f32>(a2, 0x7C);
  f32 t11 = t8 + v9;
  f32 t12 = v10 + t9;
  f32 v11 = At<f32>(a2, 0x8C);
  f32 v12 = At<f32>(a2, 0x90);
  f32 t13 = t0 * v12;
  f32 t14 = t0 * v11;
  f32 t15 = t0 * v3;
  f32 t16 = t11 + t13;
  f32 t17 = t12 + t15;
  f32 t18 = t10 + t14;
  Floats3f r0 = Fn_71000AD394(a2, f0);
  u64 xj0_0 = JUNK_X(0);
  At<f32>(loc58, 0x140) = r0.f1;
  At<f32>(loc58, 0x144) = r0.f0;
  At<f32>(loc8, 0x4C) = r0.f2;
  m3 = t16;
  m2 = t18;
  m4 = t17;
  m7 = xj0_0;
 } else {
  f32 v13 = At<f32>(a2, 0x84);
  f32 v14 = At<f32>(a2, 0x7C);
  f32 v15 = At<f32>(a2, 0x80);
  At<f32>(loc58, 0x140) = v13;
  At<f32>(loc58, 0x144) = v15;
  f32 v16 = At<f32>(a2, 0x74);
  f32 v17 = At<f32>(a2, 0x78);
  f32 v18 = At<f32>(a2, 0x88);
  At<f32>(loc8, 0x4C) = v18;
  m3 = v17;
  m2 = v16;
  m4 = v14;
  m7 = (u64)(u64)self;
 }
 f64 v19 = At<f64>(a2, 0x18);
 f64 v20 = At<f64>(a2, 0x20);
 v4f t19 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
 f64 v21 = At<f64>(a2, 0x110);
 f64 v22 = At<f64>(a2, 0x118);
 u64 v23 = At<u64>(a2, 0x30);
 u64 v24 = At<u64>(a2, 0x38);
 f64 t20 = v20 - v22;
 f64 v25 = At<f64>(a2, 0x120);
 At<u64>(loc58, 0xD8) = v23;
 At<u64>(loc58, 0xE0) = v24;
 At<u64>(loc8, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t19), 0);
 At<u64>(loc8, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t19), 1);
 f64 t21 = v19 - v21;
 f64 v26 = At<f64>(a2, 0x28);
 f32 t22 = (f32)t20;
 f64 t23 = v26 - v25;
 f32 t24 = (f32)t21;
 f32 t25 = (f32)t23;
 At<f32>(loc8, 0x48) = t24;
 f32 m35;
 f32 m32;
 f32 m36;
 f32 m31;
 f32 m33;
 v4f m34;
 f32 m30;
 u64 m37;
 if ((((u32)a3 >> 0) & 1) == 0) {
  f32 v27 = At<f32>(loc8, 0x48);
  m35 = v27;
  m32 = t22;
  m36 = t25;
  m31 = m3;
  m33 = m4;
  m34 = t19;
  m30 = m2;
  m37 = m7;
 } else {
  f32 v28 = At<f32>(a2, 0x14);
  f32 v29 = At<f32>(a2, 0xA4);
  f32 v30 = At<f32>(a2, 0xA8);
  f32 v31 = At<f32>(a2, 0xAC);
  f32 v32 = At<f32>(a2, 0xB0);
  At<f32>(loc8, 0x30) = m3;
  At<f32>(loc8, 0x34) = m2;
  f32 v33 = At<f32>(a2, 0xD4);
  f32 v34 = At<f32>(a2, 0xD8);
  At<f32>(loc8, 0x2C) = m4;
  f32 v35 = G_71013BEF94;
  f32 t26 = __builtin_fabsf(v32);
  f32 t27 = 1.0f / v28;
  f32 t28 = f0 * 0.5f;
  f32 t29 = t28 * f0;
  f32 t30 = v29 * t27;
  f32 t31 = t27 * v31;
  f32 t32 = t27 * v30;
  f32 t33 = m2 + t30;
  f32 t34 = m4 + t31;
  f32 t35 = m3 + t32;
  f32 t36 = t33 * f0;
  f32 t37 = t34 * f0;
  f32 v36 = At<f32>(a2, 0xBC);
  f32 v37 = At<f32>(a2, 0xC0);
  f32 t38 = t35 * f0;
  f32 t39 = v33 + v36;
  f32 t40 = v34 + v37;
  f32 v38 = At<f32>(a2, 0xDC);
  f32 v39 = At<f32>(a2, 0xC4);
  f32 t41 = v38 + v39;
  f32 t42 = t27 * t39;
  f32 t43 = t27 * t40;
  f32 t44 = t27 * t41;
  f32 v40 = At<f32>(a2, 0xB4);
  f32 v41 = At<f32>(a2, 0xB8);
  f32 m17;
  f32 m16;
  f32 m18;
  if (!(t26 < v35)) {
   goto tail0;
  }
  {
   f32 t45 = __builtin_fabsf(v40);
   if (!(t45 < v35)) {
    goto tail0;
   }
   f32 t46 = __builtin_fabsf(v41);
   if (!(t46 < v35)) {
    goto tail0;
   }
   m17 = 0.0f;
   m16 = 0.0f;
   m18 = 0.0f;
   goto tail2;
  }
  tail0:;
  {
   f32 v42 = At<f32>(a2, 0x38);
   f32 v43 = At<f32>(a2, 0x3C);
   f32 v44 = At<f32>(a2, 0x30);
   f32 v45 = At<f32>(a2, 0x34);
   f32 t47 = v45 + v45;
   f32 t48 = v43 + v43;
   f32 t49 = v42 + v42;
   f32 t50 = v45 * t47;
   f32 t51 = t47 * v42;
   f32 t52 = v44 * t47;
   f32 t53 = t47 * v43;
   f32 t54 = v42 * t49;
   f32 t55 = v44 * t49;
   f32 t56 = v44 * t48;
   f32 t57 = t49 * v43;
   f32 t58 = v43 * t48;
   f32 t59 = 1.0f - t50;
   f32 t60 = 1.0f - t54;
   f32 t61 = t51 - t56;
   f32 t62 = t51 + t56;
   f32 t63 = t57 - t52;
   f32 t64 = t52 + t57;
   f32 t65 = t53 + t55;
   f32 t66 = t53 - t55;
   f32 v46 = At<f32>(a2, 0xF4);
   f32 t67 = t59 - t54;
   f32 t68 = t60 - t58;
   f32 t69 = t59 - t58;
   f32 v47 = At<f32>(a2, 0xEC);
   f32 v48 = At<f32>(a2, 0xF0);
   f32 t70 = 1.0f / v46;
   At<f32>(loc8, 0x24) = t65;
   At<f32>(loc8, 0x28) = t61;
   f32 t71 = t61 * 0.0f;
   f32 t72 = t64 * 0.0f;
   f32 t73 = 1.0f / v48;
   f32 t74 = t73 * t61;
   f32 t75 = 1.0f / v47;
   f32 t76 = __builtin_elementwise_fma(t68, 0.0f, t74);
   f32 t77 = t69 * 0.0f;
   f32 t78 = __builtin_elementwise_fma(t68, t75, t71);
   f32 t79 = __builtin_elementwise_fma(t68, 0.0f, t71);
   f32 t80 = __builtin_elementwise_fma(t62, t75, t77);
   f32 t81 = __builtin_elementwise_fma(t66, t75, t72);
   f32 t82 = __builtin_elementwise_fma(t62, 0.0f, t77);
   f32 t83 = __builtin_elementwise_fma(t65, 0.0f, t76);
   f32 t84 = __builtin_elementwise_fma(t65, 0.0f, t78);
   f32 t85 = __builtin_elementwise_fma(t65, t70, t79);
   f32 t86 = t73 * t69;
   f32 t87 = __builtin_elementwise_fma(t62, 0.0f, t86);
   f32 t88 = t64 * t73;
   f32 t89 = __builtin_elementwise_fma(t66, 0.0f, t88);
   f32 t90 = __builtin_elementwise_fma(t63, 0.0f, t80);
   f32 t91 = __builtin_elementwise_fma(t67, 0.0f, t81);
   f32 t92 = __builtin_elementwise_fma(t63, t70, t82);
   f32 t93 = __builtin_elementwise_fma(t63, 0.0f, t87);
   f32 t94 = __builtin_elementwise_fma(t67, 0.0f, t89);
   f32 t95 = __builtin_elementwise_fma(t66, 0.0f, t72);
   f32 t96 = __builtin_elementwise_fma(t67, t70, t95);
   f32 t97 = v40 * t83;
   f32 t98 = __builtin_elementwise_fma(v32, t84, t97);
   f32 t99 = __builtin_elementwise_fma(v41, t85, t98);
   f32 t100 = v40 * t93;
   f32 t101 = __builtin_elementwise_fma(v32, t90, t100);
   f32 t102 = v40 * t94;
   f32 t103 = __builtin_elementwise_fma(v32, t91, t102);
   f32 v49 = At<f32>(loc8, 0x28);
   f32 t104 = __builtin_elementwise_fma(v41, t92, t101);
   f32 t105 = __builtin_elementwise_fma(v41, t96, t103);
   f32 t106 = t69 * t104;
   f32 t107 = __builtin_elementwise_fma(v49, t99, t106);
   f32 v50 = At<f32>(loc8, 0x24);
   f32 t108 = t62 * t104;
   f32 t109 = __builtin_elementwise_fma(t68, t99, t108);
   f32 t110 = __builtin_elementwise_fma(t66, t105, t109);
   f32 t111 = t63 * t104;
   f32 t112 = __builtin_elementwise_fma(t64, t105, t107);
   f32 t113 = __builtin_elementwise_fma(v50, t99, t111);
   f32 t114 = __builtin_elementwise_fma(t67, t105, t113);
   m17 = t112;
   m16 = t110;
   m18 = t114;
  }
  tail2:;
  f32 t115 = t29 * t42;
  f32 t116 = t29 * t43;
  f32 t117 = t29 * t44;
  f32 v51 = At<f32>(loc8, 0x48);
  f32 t118 = t37 + t25;
  f32 t119 = m17 * f0;
  f32 t120 = t38 + t22;
  f32 t121 = t36 + v51;
  f32 t122 = m16 * f0;
  At<f32>(loc58, 0x0) = t122;
  At<f32>(loc58, 0x4) = t119;
  f32 t123 = m18 * f0;
  At<f32>(loc58, 0x8) = t123;
  Floats4f r1 = Fn_7100E05A24((loc58 + 0x0));
  At<f32>(loc58, 0x48) = r1.f0;
  At<f32>(loc58, 0x4C) = r1.f1;
  f32 v52 = At<f32>(loc58, 0x140);
  f32 v53 = At<f32>(loc58, 0x144);
  At<f32>(loc58, 0x50) = r1.f2;
  At<f32>(loc58, 0x54) = r1.f3;
  f32 v54 = At<f32>(loc8, 0x4C);
  f32 t124 = v53 * f0;
  f32 t125 = v52 * f0;
  f32 t126 = v54 * f0;
  At<f32>(loc58, 0xAC) = t124;
  At<f32>(loc58, 0xB0) = t125;
  At<f32>(loc58, 0xB4) = t126;
  Floats4f r2 = Fn_7100E05A24((loc58 + 0xAC));
  At<f32>(loc58, 0xB8) = r2.f0;
  At<f32>(loc58, 0xBC) = r2.f1;
  f32 v55 = At<f32>(a2, 0xE0);
  f32 v56 = At<f32>(a2, 0xE4);
  At<f32>(loc58, 0xC0) = r2.f2;
  At<f32>(loc58, 0xC4) = r2.f3;
  f32 v57 = At<f32>(a2, 0xC8);
  f32 v58 = At<f32>(a2, 0xCC);
  f32 t127 = v56 + v58;
  f32 v59 = At<f32>(a2, 0xD0);
  f32 t128 = v55 + v57;
  f32 v60 = At<f32>(a2, 0xE8);
  f32 t129 = v60 + v59;
  f32 t130 = __builtin_fabsf(t128);
  f32 m26;
  f32 m27;
  f32 m28;
  if (!(t130 < v35)) {
   goto tail3;
  }
  {
   f32 t131 = __builtin_fabsf(t127);
   if (!(t131 < v35)) {
    goto tail3;
   }
   f32 t132 = __builtin_fabsf(t129);
   if (!(t132 < v35)) {
    goto tail3;
   }
   f32 v61 = At<f32>(a2, 0x98);
   f32 t133 = __builtin_fabsf(v61);
   if (!(t133 < v35)) {
    goto tail3;
   }
   f32 v62 = At<f32>(a2, 0x9C);
   f32 t134 = __builtin_fabsf(v62);
   if (!(t134 < v35)) {
    goto tail3;
   }
   f32 v63 = At<f32>(a2, 0xA0);
   f32 t135 = __builtin_fabsf(v63);
   if (!(t135 < v35)) {
    goto tail3;
   }
   m26 = 0.0f;
   m27 = 0.0f;
   m28 = 0.0f;
   goto tail8;
  }
  tail3:;
  {
   f32 v64 = At<f32>(a2, 0x38);
   f32 v65 = At<f32>(a2, 0x3C);
   f32 v66 = At<f32>(a2, 0x30);
   f32 v67 = At<f32>(a2, 0x34);
   f32 t136 = v67 + v67;
   f32 t137 = v65 + v65;
   f32 t138 = v64 + v64;
   f32 t139 = v67 * t136;
   f32 t140 = t136 * v64;
   f32 t141 = v66 * t136;
   f32 t142 = t136 * v65;
   f32 t143 = v64 * t138;
   f32 t144 = v66 * t138;
   f32 t145 = v66 * t137;
   f32 t146 = t138 * v65;
   f32 t147 = v65 * t137;
   f32 t148 = 1.0f - t139;
   f32 t149 = 1.0f - t143;
   f32 t150 = t140 - t145;
   f32 t151 = t140 + t145;
   f32 t152 = t146 - t141;
   f32 t153 = t141 + t146;
   f32 t154 = t142 + t144;
   f32 t155 = t142 - t144;
   f32 v68 = At<f32>(a2, 0xF4);
   f32 t156 = t148 - t143;
   f32 t157 = t149 - t147;
   f32 t158 = t148 - t147;
   f32 v69 = At<f32>(a2, 0xEC);
   f32 v70 = At<f32>(a2, 0xF0);
   f32 t159 = 1.0f / v68;
   f32 t160 = t150 * 0.0f;
   f32 t161 = t153 * 0.0f;
   f32 t162 = 1.0f / v70;
   f32 t163 = t162 * t150;
   f32 t164 = 1.0f / v69;
   f32 t165 = __builtin_elementwise_fma(t157, 0.0f, t163);
   f32 t166 = t158 * 0.0f;
   f32 t167 = t162 * t158;
   f32 t168 = __builtin_elementwise_fma(t151, 0.0f, t167);
   f32 t169 = t153 * t162;
   f32 t170 = __builtin_elementwise_fma(t155, 0.0f, t169);
   f32 t171 = __builtin_elementwise_fma(t157, t164, t160);
   f32 t172 = __builtin_elementwise_fma(t157, 0.0f, t160);
   f32 t173 = __builtin_elementwise_fma(t151, t164, t166);
   f32 t174 = __builtin_elementwise_fma(t155, t164, t161);
   f32 t175 = __builtin_elementwise_fma(t151, 0.0f, t166);
   f32 t176 = __builtin_elementwise_fma(t154, 0.0f, t165);
   f32 t177 = __builtin_elementwise_fma(t152, 0.0f, t168);
   f32 t178 = __builtin_elementwise_fma(t156, 0.0f, t170);
   f32 t179 = __builtin_elementwise_fma(t154, 0.0f, t171);
   f32 t180 = __builtin_elementwise_fma(t154, t159, t172);
   f32 t181 = __builtin_elementwise_fma(t152, 0.0f, t173);
   f32 t182 = __builtin_elementwise_fma(t156, 0.0f, t174);
   f32 t183 = __builtin_elementwise_fma(t155, 0.0f, t161);
   f32 t184 = __builtin_elementwise_fma(t152, t159, t175);
   f32 t185 = __builtin_elementwise_fma(t156, t159, t183);
   f32 t186 = t127 * t176;
   f32 t187 = t127 * t178;
   f32 t188 = __builtin_elementwise_fma(t128, t179, t186);
   f32 t189 = __builtin_elementwise_fma(t129, t180, t188);
   f32 t190 = t127 * t177;
   f32 t191 = __builtin_elementwise_fma(t128, t181, t190);
   f32 t192 = __builtin_elementwise_fma(t128, t182, t187);
   f32 t193 = __builtin_elementwise_fma(t129, t184, t191);
   f32 t194 = __builtin_elementwise_fma(t129, t185, t192);
   f32 t195 = t151 * t193;
   f32 t196 = __builtin_elementwise_fma(t157, t189, t195);
   f32 t197 = t158 * t193;
   f32 t198 = __builtin_elementwise_fma(t150, t189, t197);
   f32 t199 = __builtin_elementwise_fma(t155, t194, t196);
   f32 t200 = t152 * t193;
   f32 t201 = __builtin_elementwise_fma(t154, t189, t200);
   f32 t202 = __builtin_elementwise_fma(t153, t194, t198);
   f32 t203 = __builtin_elementwise_fma(t156, t194, t201);
   m26 = t199;
   m27 = t202;
   m28 = t203;
  }
  tail8:;
  f32 t204 = m26 * f0;
  f32 t205 = m27 * f0;
  f32 t206 = m28 * f0;
  f32 t207 = t121 - t115;
  f32 t208 = t120 - t116;
  f32 t209 = t118 - t117;
  f32 t210 = t204 * f0;
  f32 t211 = t205 * f0;
  f32 t212 = t206 * f0;
  f32 t213 = t210 * 0.5f;
  f32 t214 = t211 * 0.5f;
  At<f32>(loc58, 0x90) = t213;
  At<f32>(loc58, 0x94) = t214;
  f32 t215 = t212 * 0.5f;
  At<f32>(loc58, 0x98) = t215;
  Floats4f r3 = Fn_7100E05A24((loc58 + 0x90));
  At<f32>(loc58, 0x9C) = r3.f0;
  At<f32>(loc58, 0xA0) = r3.f1;
  At<f32>(loc58, 0xA4) = r3.f2;
  At<f32>(loc58, 0xA8) = r3.f3;
  Floats4f r4 = Fn_7100E059B8((loc58 + 0xB8), (loc58 + 0x9C));
  At<f32>(loc58, 0xC8) = r4.f0;
  At<f32>(loc58, 0xCC) = r4.f1;
  At<f32>(loc58, 0xD0) = r4.f2;
  At<f32>(loc58, 0xD4) = r4.f3;
  Floats4f r5 = Fn_7100E05B40((loc58 + 0xC8), -1.0f);
  At<f32>(loc58, 0x0) = r5.f0;
  At<f32>(loc58, 0x4) = r5.f1;
  At<f32>(loc58, 0x8) = r5.f2;
  At<f32>(loc58, 0xC) = r5.f3;
  Floats4f r6 = Fn_7100E059B8((loc58 + 0x48), (loc58 + 0x0));
  u64 xj6_0 = JUNK_X(0);
  f32 t216 = r6.f2 * r6.f2;
  f32 t217 = __builtin_elementwise_fma(r6.f1, r6.f1, t216);
  u64 v71 = At<u64>(loc8, 0x38);
  u64 v72 = At<u64>(loc8, 0x40);
  f32 v73 = At<f32>(loc58, 0xE0);
  f32 v74 = At<f32>(loc58, 0xE4);
  f32 t218 = __builtin_elementwise_fma(r6.f3, r6.f3, t217);
  f32 v75 = At<f32>(loc8, 0x30);
  f32 v76 = At<f32>(loc8, 0x34);
  f32 v77 = At<f32>(loc8, 0x2C);
  f32 t219 = __builtin_elementwise_fma(r6.f0, r6.f0, t218);
  v4f t220 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t219, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v71), vcreate_u64(v72))), 0);
  f64 v78 = G_71013BF2E0;
  v4f t221 = vcombine_f32(vget_low_f32(vmaxq_f32(t220, vreinterpretq_f32_f64(vsetq_lane_f64(v78, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
  v4f t222 = vcombine_f32(vrsqrte_f32(vget_low_f32(t221)), vdup_n_f32(0));
  v4f t223 = vcombine_f32(vmul_f32(vget_low_f32(t222), vget_low_f32(t222)), vdup_n_f32(0));
  v4f t224 = vcombine_f32(vrsqrts_f32(vget_low_f32(t221), vget_low_f32(t223)), vdup_n_f32(0));
  v4f t225 = vcombine_f32(vmul_f32(vget_low_f32(t222), vget_low_f32(t224)), vdup_n_f32(0));
  v4f t226 = vcombine_f32(vmul_f32(vget_low_f32(t225), vget_low_f32(t225)), vdup_n_f32(0));
  v4f t227 = vcombine_f32(vrsqrts_f32(vget_low_f32(t221), vget_low_f32(t226)), vdup_n_f32(0));
  v4f t228 = vcombine_f32(vmul_f32(vget_low_f32(t225), vget_low_f32(t227)), vdup_n_f32(0));
  f32 t229 = r6.f1 * vgetq_lane_f32(t228, 0);
  f32 t230 = r6.f2 * vgetq_lane_f32(t228, 0);
  f32 v79 = At<f32>(loc58, 0xD8);
  f32 v80 = At<f32>(loc58, 0xDC);
  f32 t231 = r6.f3 * vgetq_lane_f32(t228, 0);
  f32 t232 = r6.f0 * vgetq_lane_f32(t228, 0);
  f32 t233 = t230 * v73;
  f32 t234 = __builtin_elementwise_fma(t229, v80, t233);
  f32 t235 = v79 * t229;
  f32 t236 = __builtin_elementwise_fma(t232, v80, t235);
  f32 t237 = v79 * t230;
  f32 t238 = __builtin_elementwise_fma(t232, v73, t237);
  f32 t239 = v79 * t231;
  f32 t240 = __builtin_elementwise_fma(t231, v74, t234);
  f32 t241 = __builtin_elementwise_fma(t232, v79, -(t240));
  f32 t242 = __builtin_elementwise_fma(t232, v74, t239);
  f32 t243 = __builtin_elementwise_fma(t230, v74, t236);
  f32 t244 = __builtin_elementwise_fma(t231, v80, t238);
  f32 t245 = __builtin_elementwise_fma(t229, v73, t242);
  f32 t246 = __builtin_elementwise_fma(-(v73), t231, t243);
  f32 t247 = __builtin_elementwise_fma(-(v74), t229, t244);
  f32 t248 = __builtin_elementwise_fma(-(v80), t230, t245);
  At<f32>(loc58, 0xD8) = t241;
  At<f32>(loc58, 0xDC) = t246;
  At<f32>(loc58, 0xE0) = t247;
  At<f32>(loc58, 0xE4) = t248;
  m35 = t207;
  m32 = t208;
  m36 = t209;
  m31 = v75;
  m33 = v77;
  m34 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v71), vcreate_u64(v72)));
  m30 = v76;
  m37 = xj6_0;
 }
 f32 m131;
 f32 m129;
 v4f m130;
 f32 m132;
 u64 m133;
 if ((((u32)a3 >> 1) & 1) == 0) {
  m131 = m35;
  m129 = m32;
  m130 = m34;
  m132 = m36;
  m133 = m37;
 } else {
  u32 v81 = At<u32>(a2, 0x128);
  f32 m121;
  f32 m119;
  v4f m120;
  f32 m122;
  u64 m123;
  if ((u32)(v81 + 0x1u) != 0) {
   u64 t249 = (u64)((u64)v81 & 0x7FFull);
   u64 t250 = (u64)((Stride<8>*)(u64)a1 + t249);
   u64 v82 = At<u64>((void*)t250, 0x10);
   f32 m110;
   f32 m108;
   v4f m109;
   f32 m111;
   u64 m112;
   if (v82 == 0) {
    m110 = m35;
    m108 = m32;
    m109 = m34;
    m111 = m36;
    m112 = m37;
   } else {
    u32 v83 = At<u32>((void*)v82, 0x0);
    At<f32>(loc8, 0x48) = m35;
    At<f32>(loc8, 0x34) = m32;
    f32 m99;
    f32 m97;
    v4f m98;
    f32 m100;
    u64 m101;
    if (v83 != v81) {
     f32 v84 = At<f32>(loc8, 0x34);
     f32 v85 = At<f32>(loc8, 0x48);
     m99 = v85;
     m97 = v84;
     m98 = m34;
     m100 = m36;
     m101 = m37;
    } else {
     f64 v86 = At<f64>(a2, 0x110);
     f64 v87 = At<f64>(a2, 0x118);
     f64 v88 = At<f64>((void*)v82, 0xDF0);
     f32 t251 = (f32)v87;
     f64 v89 = At<f64>(a2, 0x120);
     f64 v90 = At<f64>((void*)v82, 0xDF8);
     f64 v91 = At<f64>((void*)v82, 0xE00);
     f32 t252 = (f32)v86;
     f32 t253 = (f32)v89;
     f32 v92 = At<f32>((void*)v82, 0xE34);
     f32 t254 = -(t251);
     f32 v93 = At<f32>((void*)v82, 0xE38);
     f32 t255 = -(t252);
     f32 t256 = -(t253);
     f64 t257 = (f64)t254;
     f64 t258 = (f64)t255;
     f64 t259 = (f64)t256;
     f64 t260 = v90 + t257;
     f64 t261 = v88 + t258;
     f64 t262 = v91 + t259;
     f32 t263 = (f32)t260;
     f32 t264 = (f32)t261;
     f64 v94 = At<f64>((void*)v82, 0xE18);
     f32 t265 = (f32)t262;
     f64 t266 = v94 + t258;
     f64 v95 = At<f64>((void*)v82, 0xE20);
     f64 t267 = v95 + t257;
     f64 v96 = At<f64>((void*)v82, 0xE28);
     f64 t268 = v96 + t259;
     f32 t269 = (f32)t266;
     f32 v97 = At<f32>((void*)v82, 0xE0C);
     f32 t270 = (f32)t267;
     f32 t271 = (f32)t268;
     f32 m83;
     f32 m90;
     f32 m82;
     f32 m81;
     f32 m91;
     f32 m89;
     f32 m85;
     f32 m86;
     f32 m87;
     f32 m93;
     v4f m84;
     u64 m94;
     if (!(v92 == v97)) {
      goto tail9;
     }
     {
      f32 v98 = At<f32>((void*)v82, 0xE10);
      if (!(v93 == v98)) {
       goto tail9;
      }
      f32 v99 = At<f32>((void*)v82, 0xE3C);
      f32 v100 = At<f32>((void*)v82, 0xE14);
      if (!(v99 == v100)) {
       goto tail9;
      }
      f32 v101 = At<f32>((void*)v82, 0xE30);
      f32 v102 = At<f32>((void*)v82, 0xE08);
      if (!(v101 == v102)) {
       goto tail9;
      }
      m83 = t264;
      m90 = t269;
      m82 = t263;
      m81 = t270;
      m91 = t265;
      m89 = t271;
      m85 = 0.0f;
      m86 = 0.0f;
      m87 = 0.0f;
      m93 = m36;
      m84 = m34;
      m94 = m37;
      goto tail12;
     }
     tail9:;
     {
      f64 v103 = At<f64>(a2, 0x18);
      f64 v104 = At<f64>(a2, 0x20);
      f32 v105 = At<f32>((void*)v82, 0xE3C);
      At<f32>(loc8, 0x18) = t264;
      At<f32>(loc8, 0x1C) = t263;
      At<f32>(loc8, 0x10) = t270;
      At<f32>(loc8, 0x14) = t269;
      f64 t272 = v104 - v87;
      f64 t273 = v103 - v86;
      f64 v106 = At<f64>(a2, 0x28);
      f32 t274 = (f32)t272;
      f32 t275 = (f32)t273;
      f64 t276 = v106 - v89;
      f32 t277 = t275 - t269;
      f32 t278 = (f32)t276;
      At<f32>(loc8, 0x20) = t265;
      At<f32>(loc8, 0x24) = t277;
      f32 t279 = t274 - t270;
      f32 t280 = -(v93);
      At<f32>(loc8, 0x28) = t279;
      f32 t281 = t278 - t271;
      At<f32>(loc8, 0x2C) = t281;
      At<f32>(loc8, 0x30) = m36;
      f32 v107 = At<f32>((void*)v82, 0xE30);
      f32 t282 = -(v92);
      At<f32>(loc8, 0x8) = t282;
      At<f32>(loc8, 0xC) = t271;
      At<f32>(loc58, 0x48) = v107;
      At<f32>(loc58, 0x4C) = t282;
      f32 t283 = -(v105);
      At<f32>(loc8, 0x0) = t283;
      At<f32>(loc8, 0x4) = t280;
      At<f32>(loc58, 0x50) = t280;
      At<f32>(loc58, 0x54) = t283;
      Floats4f r7 = Fn_QuatMul((u8*)v82 + 0xE08, (loc58 + 0x48));
      f32 t284 = __builtin_fabsf(r7.f1);
      f32 v108 = G_71013BEF18;
      f32 m54;
      f32 m58;
      if (!(t284 < v108)) {
       goto tail13;
      }
      {
       f32 t285 = __builtin_fabsf(r7.f2);
       if (!(t285 < v108)) {
        goto tail13;
       }
       f32 t286 = __builtin_fabsf(r7.f3);
       if (!(t286 < v108)) {
        goto tail13;
       }
       f32 t287 = r7.f0 + -1.0f;
       f32 t288 = __builtin_fabsf(t287);
       if (!(t288 < v108)) {
        goto tail13;
       }
       f64 t289 = (f64)v107;
       f64 t290 = -1.0 - t289;
       f64 t291 = (t290 >= 0.0) ? -1.0 : t289;
       f64 t292 = t291 + -1.0;
       f64 t293 = (t292 >= 0.0) ? 1.0 : t291;
       f64 r8 = Fn_acos(t293);
       f32 t294 = v92 * v92;
       f32 t295 = __builtin_elementwise_fma(v93, v93, t294);
       u64 v109 = At<u64>(loc8, 0x38);
       u64 v110 = At<u64>(loc8, 0x40);
       f32 t296 = __builtin_elementwise_fma(v105, v105, t295);
       f32 m40;
       if (!(t296 > 0.0f)) {
        m40 = 0.0f;
       } else {
        f64 v111 = G_71013BF2E0;
        v4f t297 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t296, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v109), vcreate_u64(v110))), 0);
        v4f t298 = vcombine_f32(vget_low_f32(vmaxq_f32(t297, vreinterpretq_f32_f64(vsetq_lane_f64(v111, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t299 = vcombine_f32(vrsqrte_f32(vget_low_f32(t298)), vdup_n_f32(0));
        v4f t300 = vcombine_f32(vmul_f32(vget_low_f32(t299), vget_low_f32(t299)), vdup_n_f32(0));
        v4f t301 = vcombine_f32(vrsqrts_f32(vget_low_f32(t298), vget_low_f32(t300)), vdup_n_f32(0));
        v4f t302 = vcombine_f32(vmul_f32(vget_low_f32(t299), vget_low_f32(t301)), vdup_n_f32(0));
        v4f t303 = vcombine_f32(vmul_f32(vget_low_f32(t302), vget_low_f32(t302)), vdup_n_f32(0));
        v4f t304 = vcombine_f32(vrsqrts_f32(vget_low_f32(t298), vget_low_f32(t303)), vdup_n_f32(0));
        v4f t305 = vcombine_f32(vmul_f32(vget_low_f32(t302), vget_low_f32(t304)), vdup_n_f32(0));
        f32 t306 = t296 * vgetq_lane_f32(t305, 0);
        m40 = t306;
       }
       f32 t307 = __builtin_fabsf(m40);
       f32 v112 = At<f32>(loc8, 0x30);
       f32 v113 = G_71013BEEAC;
       f32 m43;
       f32 m44;
       f32 m46;
       f32 m45;
       if (t307 < v113) {
        m43 = 0.0f;
        m44 = 0.0f;
        m46 = 0.0f;
        m45 = m40;
       } else {
        f64 t308 = r8 + r8;
        f32 v114 = At<f32>(loc8, 0x4);
        f32 v115 = At<f32>(loc8, 0x8);
        f32 t309 = (f32)t308;
        f32 t310 = t309 / m40;
        f32 v116 = At<f32>(loc8, 0x0);
        f32 t311 = t310 * v115;
        f32 t312 = t310 * v114;
        f32 t313 = t310 * v116;
        m43 = t311;
        m44 = t312;
        m46 = t313;
        m45 = v116;
       }
       At<f32>(loc58, 0x0) = m43;
       At<f32>(loc58, 0x4) = m44;
       At<f32>(loc58, 0x8) = m46;
       new ((loc58 + 0x48)) Result(Fn_Init19C9F8((loc58 + 0x0)));
       f32 v117 = At<f32>((void*)v82, 0xE08);
       f64 t314 = (f64)v117;
       f64 t315 = -1.0 - t314;
       f64 t316 = (t315 >= 0.0) ? -1.0 : t314;
       f64 t317 = t316 + -1.0;
       f64 t318 = (t317 >= 0.0) ? 1.0 : t316;
       f64 r10 = Fn_acos(t318);
       f32 v118 = At<f32>((void*)v82, 0xE0C);
       f32 t319 = v118 * v118;
       f32 v119 = At<f32>((void*)v82, 0xE10);
       f32 v120 = At<f32>((void*)v82, 0xE14);
       f32 t320 = __builtin_elementwise_fma(v119, v119, t319);
       u64 v121 = At<u64>(loc8, 0x38);
       u64 v122 = At<u64>(loc8, 0x40);
       f32 t321 = __builtin_elementwise_fma(v120, v120, t320);
       f32 m47;
       if (!(t321 > 0.0f)) {
        m47 = 0.0f;
       } else {
        f64 v123 = G_71013BF2E0;
        v4f t322 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t321, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v121), vcreate_u64(v122))), 0);
        v4f t323 = vcombine_f32(vget_low_f32(vmaxq_f32(t322, vreinterpretq_f32_f64(vsetq_lane_f64(v123, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t324 = vcombine_f32(vrsqrte_f32(vget_low_f32(t323)), vdup_n_f32(0));
        v4f t325 = vcombine_f32(vmul_f32(vget_low_f32(t324), vget_low_f32(t324)), vdup_n_f32(0));
        v4f t326 = vcombine_f32(vrsqrts_f32(vget_low_f32(t323), vget_low_f32(t325)), vdup_n_f32(0));
        v4f t327 = vcombine_f32(vmul_f32(vget_low_f32(t324), vget_low_f32(t326)), vdup_n_f32(0));
        v4f t328 = vcombine_f32(vmul_f32(vget_low_f32(t327), vget_low_f32(t327)), vdup_n_f32(0));
        v4f t329 = vcombine_f32(vrsqrts_f32(vget_low_f32(t323), vget_low_f32(t328)), vdup_n_f32(0));
        v4f t330 = vcombine_f32(vmul_f32(vget_low_f32(t327), vget_low_f32(t329)), vdup_n_f32(0));
        f32 t331 = t321 * vgetq_lane_f32(t330, 0);
        m47 = t331;
       }
       f32 t332 = __builtin_fabsf(m47);
       f32 m50;
       f32 m51;
       f32 m52;
       if (t332 < v113) {
        m50 = 0.0f;
        m51 = 0.0f;
        m52 = 0.0f;
       } else {
        f64 t333 = r10 + r10;
        f32 t334 = (f32)t333;
        f32 t335 = t334 / m47;
        f32 t336 = v118 * t335;
        f32 t337 = v119 * t335;
        f32 t338 = v120 * t335;
        m50 = t336;
        m51 = t337;
        m52 = t338;
       }
       At<f32>(loc58, 0xC8) = m50;
       At<f32>(loc58, 0xCC) = m51;
       At<f32>(loc58, 0xD0) = m52;
       new ((loc58 + 0x0)) Result(Fn_Init19C9F8((loc58 + 0xC8)));
       f64 v124 = At<f64>(loc58, 0x48);
       f64 v125 = At<f64>(loc58, 0x50);
       f64 v126 = At<f64>(loc58, 0x88);
       f64 v127 = At<f64>(loc58, 0x58);
       f64 v128 = At<f64>(loc58, 0x60);
       f64 v129 = At<f64>(loc58, 0x68);
       f64 v130 = At<f64>(loc58, 0x70);
       f64 v131 = At<f64>(loc58, 0x0);
       f64 v132 = At<f64>(loc58, 0x8);
       f64 t339 = v128 * v132;
       f64 t340 = v130 * v132;
       f64 t341 = __builtin_elementwise_fma(v131, v124, t339);
       f64 t342 = v129 * v132;
       f64 v133 = At<f64>(loc58, 0x78);
       f64 v134 = At<f64>(loc58, 0x80);
       f64 t343 = __builtin_elementwise_fma(v131, v125, t342);
       f64 v135 = At<f64>(loc58, 0x10);
       f64 v136 = At<f64>(loc58, 0x18);
       f64 t344 = __builtin_elementwise_fma(v131, v127, t340);
       f64 t345 = __builtin_elementwise_fma(v135, v133, t341);
       f64 t346 = __builtin_elementwise_fma(v135, v134, t343);
       f64 t347 = __builtin_elementwise_fma(v135, v126, t344);
       f64 v137 = At<f64>(loc58, 0x20);
       f64 v138 = At<f64>(loc58, 0x28);
       f64 t348 = v128 * v137;
       f64 t349 = __builtin_elementwise_fma(v136, v124, t348);
       f64 t350 = v129 * v137;
       f64 t351 = __builtin_elementwise_fma(v136, v125, t350);
       f64 t352 = v130 * v137;
       f64 t353 = __builtin_elementwise_fma(v136, v127, t352);
       f64 t354 = __builtin_elementwise_fma(v138, v133, t349);
       f64 t355 = __builtin_elementwise_fma(v138, v134, t351);
       f64 t356 = __builtin_elementwise_fma(v138, v126, t353);
       f64 v139 = At<f64>(loc58, 0x30);
       f64 v140 = At<f64>(loc58, 0x38);
       f64 t357 = v128 * v140;
       f64 v141 = At<f64>(loc58, 0x40);
       f64 t358 = v129 * v140;
       f64 t359 = v130 * v140;
       f32 v142 = At<f32>(loc8, 0x2C);
       f64 t360 = __builtin_elementwise_fma(v139, v124, t357);
       f64 t361 = __builtin_elementwise_fma(v139, v125, t358);
       f64 t362 = __builtin_elementwise_fma(v139, v127, t359);
       f64 t363 = __builtin_elementwise_fma(v141, v133, t360);
       f64 t364 = __builtin_elementwise_fma(v141, v134, t361);
       f64 t365 = __builtin_elementwise_fma(v141, v126, t362);
       f32 v143 = At<f32>(loc8, 0x24);
       f32 v144 = At<f32>(loc8, 0x28);
       f64 t366 = (f64)v142;
       f64 t367 = (f64)v144;
       f64 t368 = (f64)v143;
       f64 t369 = t346 * t367;
       f64 t370 = t355 * t367;
       f64 t371 = t364 * t367;
       f64 t372 = __builtin_elementwise_fma(t368, t345, t369);
       f64 t373 = __builtin_elementwise_fma(t368, t354, t370);
       f64 t374 = __builtin_elementwise_fma(t368, t363, t371);
       f64 t375 = __builtin_elementwise_fma(t366, t347, t372);
       f64 t376 = __builtin_elementwise_fma(t366, t356, t373);
       f64 t377 = __builtin_elementwise_fma(t366, t365, t374);
       f64 t378 = t375 - t368;
       f64 t379 = t376 - t367;
       f64 t380 = t377 - t366;
       f32 t381 = (f32)t378;
       f32 t382 = (f32)t379;
       f32 t383 = (f32)t380;
       At<f32>(loc8, 0x24) = t381;
       At<f32>(loc8, 0x28) = t382;
       m54 = t383;
       m58 = v112;
       goto tail16;
      }
      tail13:;
      {
       f32 v145 = At<f32>(loc8, 0x24);
       f32 v146 = At<f32>(loc8, 0x28);
       f32 t384 = v146 * r7.f2;
       f32 v147 = At<f32>(loc8, 0x2C);
       f32 t385 = v146 * r7.f1;
       f32 v148 = At<f32>(loc8, 0x30);
       f32 t386 = __builtin_elementwise_fma(r7.f1, v145, t384);
       f32 t387 = v147 * r7.f2;
       f32 t388 = __builtin_elementwise_fma(r7.f0, v145, t387);
       f32 t389 = v145 * r7.f3;
       f32 t390 = __builtin_elementwise_fma(r7.f0, v146, t389);
       f32 t391 = __builtin_elementwise_fma(r7.f0, v147, t385);
       f32 t392 = __builtin_elementwise_fma(r7.f3, v147, t386);
       f32 t393 = __builtin_elementwise_fma(-(v146), r7.f3, t388);
       f32 t394 = __builtin_elementwise_fma(-(v147), r7.f1, t390);
       f32 t395 = __builtin_elementwise_fma(-(v145), r7.f2, t391);
       f32 t396 = r7.f1 * t392;
       f32 t397 = __builtin_elementwise_fma(t393, r7.f0, t396);
       f32 t398 = r7.f2 * t392;
       f32 t399 = __builtin_elementwise_fma(t394, r7.f0, t398);
       f32 t400 = r7.f3 * t392;
       f32 t401 = __builtin_elementwise_fma(t395, r7.f0, t400);
       f32 t402 = __builtin_elementwise_fma(-(t394), r7.f3, t397);
       f32 t403 = __builtin_elementwise_fma(-(t395), r7.f1, t399);
       f32 t404 = __builtin_elementwise_fma(-(t393), r7.f2, t401);
       f32 t405 = __builtin_elementwise_fma(r7.f2, t395, t402);
       f32 t406 = __builtin_elementwise_fma(r7.f3, t393, t403);
       f32 t407 = __builtin_elementwise_fma(r7.f1, t394, t404);
       f32 t408 = t405 - v145;
       f32 t409 = t406 - v146;
       f32 t410 = t407 - v147;
       At<f32>(loc8, 0x24) = t408;
       At<f32>(loc8, 0x28) = t409;
       m54 = t410;
       m58 = v148;
      }
      tail16:;
      At<f32>(loc8, 0x2C) = m54;
      f32 v149 = At<f32>(a2, 0x58);
      f32 v150 = At<f32>(a2, 0x5C);
      f32 v151 = At<f32>(a2, 0x60);
      f32 v152 = At<f32>(a2, 0x64);
      f32 t411 = -(v150);
      f32 t412 = -(v151);
      At<f32>(loc58, 0x48) = v149;
      At<f32>(loc58, 0x4C) = t411;
      f32 t413 = -(v152);
      At<f32>(loc58, 0x50) = t412;
      At<f32>(loc58, 0x54) = t413;
      Floats4f r12 = Fn_QuatMul((loc58 + 0x48), (u8*)v82 + 0xE08);
      At<f32>(loc58, 0x0) = r12.f0;
      At<f32>(loc58, 0x4) = r12.f1;
      At<f32>(loc58, 0x8) = r12.f2;
      At<f32>(loc58, 0xC) = r12.f3;
      Floats4f r13 = Fn_QuatMul((loc58 + 0x48), (u8*)v82 + 0xE30);
      f32 t414 = -(r13.f1);
      At<f32>(loc8, 0x30) = r13.f0;
      f32 t415 = -(r13.f2);
      At<f32>(loc58, 0xC8) = r13.f0;
      At<f32>(loc58, 0xCC) = t414;
      f32 t416 = -(r13.f3);
      At<f32>(loc58, 0xD0) = t415;
      At<f32>(loc58, 0xD4) = t416;
      Floats4f r14 = Fn_QuatMul((loc58 + 0x0), (loc58 + 0xC8));
      f32 v153 = At<f32>(loc8, 0x30);
      f32 t417 = r13.f1 + r13.f1;
      f32 t418 = r13.f3 + r13.f3;
      f32 t419 = r13.f2 * t417;
      f32 t420 = v153 * t418;
      f32 t421 = t419 - t420;
      u32 t422 = __builtin_bit_cast(u32, t421);
      f32 m69;
      v4f m71;
      f32 m72;
      if ((u32)(0x7F800000u & (u32)~t422) == 0) {
       goto tail17;
      }
      {
       f32 t423 = r13.f1 * t417;
       f32 t424 = r13.f3 * t418;
       f32 t425 = 1.0f - t423;
       f32 t426 = t425 - t424;
       u32 t427 = __builtin_bit_cast(u32, t426);
       if ((u32)(0x7F800000u & (u32)~t427) == 0) {
        goto tail17;
       }
       f32 t428 = v153 * t417;
       f32 t429 = r13.f2 * t418;
       f32 t430 = t428 + t429;
       u32 t431 = __builtin_bit_cast(u32, t430);
       if ((u32)(0x7F800000u & (u32)~t431) == 0) {
        goto tail17;
       }
       f32 t432 = t426 * t426;
       f32 t433 = __builtin_elementwise_fma(t421, t421, t432);
       f32 v154 = G_71013BE960;
       f32 t434 = __builtin_elementwise_fma(t430, t430, t433);
       f32 m59;
       v4f m61;
       f32 m62;
       if (!(t434 >= v154)) {
        m59 = 0.0f;
        m61 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m62 = 0.0f;
       } else {
        v4f t435 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t426, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t421, vdupq_n_f32(0), 0), 1);
        f64 t436 = __builtin_bit_cast(f64, (u64)t431);
        v4f t437 = vcombine_f32(vmul_f32(vget_low_f32(t435), vget_low_f32(t435)), vdup_n_f32(0));
        v4f t438 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t436, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t435), 1));
        v4f t439 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t436, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t436, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t440 = vcombine_f32(vget_low_f32(vaddq_f32(t439, t437)), vdup_n_f32(0));
        v4f t441 = vcombine_f32(vpadd_f32(vget_low_f32(t440), vget_low_f32(t440)), vdup_n_f32(0));
        v4f t442 = vcombine_f32(vrsqrte_f32(vget_low_f32(t441)), vdup_n_f32(0));
        v4f t443 = vcombine_f32(vmul_f32(vget_low_f32(t442), vget_low_f32(t442)), vdup_n_f32(0));
        v4f t444 = vcombine_f32(vrsqrts_f32(vget_low_f32(t441), vget_low_f32(t443)), vdup_n_f32(0));
        v4f t445 = vcombine_f32(vmul_f32(vget_low_f32(t442), vget_low_f32(t444)), vdup_n_f32(0));
        v4f t446 = vcombine_f32(vmul_f32(vget_low_f32(t445), vget_low_f32(t445)), vdup_n_f32(0));
        v4f t447 = vcombine_f32(vrsqrts_f32(vget_low_f32(t441), vget_low_f32(t446)), vdup_n_f32(0));
        v4f t448 = vcombine_f32(vmul_f32(vget_low_f32(t445), vget_low_f32(t447)), vdup_n_f32(0));
        v4f t449 = vmulxq_laneq_f32(t438, t448, 0);
        f32 t450 = vgetq_lane_f32(t449, 2);
        f32 t451 = vgetq_lane_f32(t449, 1);
        m59 = t451;
        m61 = t449;
        m62 = t450;
       }
       m69 = m59;
       m71 = m61;
       m72 = m62;
       goto tail19;
      }
      tail17:;
      {
       m69 = 0.0f;
       m71 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
       m72 = 0.0f;
      }
      tail19:;
      f32 t452 = m69 * m69;
      f32 t453 = __builtin_elementwise_fma(vgetq_lane_f32(m71, 0), vgetq_lane_f32(m71, 0), t452);
      f32 t454 = __builtin_elementwise_fma(m72, m72, t453);
      u32 t455 = __builtin_bit_cast(u32, t454);
      f32 m75;
      f32 m77;
      f32 m78;
      if (!((u32)(t455 & 0x7F800000u) == 0)) {
       goto tail20;
      }
      {
       if ((u32)(t455 & 0x7FFFFFu) != 0) {
        goto tail20;
       }
       m75 = 0.0f;
       m77 = 0.0f;
       m78 = 0.0f;
       goto tail21;
      }
      tail20:;
      {
       f32 t456 = r14.f2 * m69;
       f32 t457 = __builtin_elementwise_fma(r14.f1, vgetq_lane_f32(m71, 0), t456);
       f32 t458 = __builtin_elementwise_fma(r14.f3, m72, t457);
       f32 t459 = t458 / t454;
       f32 t460 = vgetq_lane_f32(m71, 0) * t459;
       f32 t461 = m69 * t459;
       f32 t462 = m72 * t459;
       m75 = t460;
       m77 = t461;
       m78 = t462;
      }
      tail21:;
      At<f32>(loc58, 0xC8) = r14.f0;
      At<f32>(loc58, 0xCC) = m75;
      At<f32>(loc58, 0xD0) = m77;
      At<f32>(loc58, 0xD4) = m78;
      Floats4f r15 = Fn_QuatMul((loc58 + 0xD8), (loc58 + 0xC8));
      u64 xj15_0 = JUNK_X(0);
      u64 v155 = At<u64>(loc8, 0x38);
      u64 v156 = At<u64>(loc8, 0x40);
      At<f32>(loc58, 0xD8) = r15.f0;
      At<f32>(loc58, 0xDC) = r15.f1;
      At<f32>(loc58, 0xE0) = r15.f2;
      At<f32>(loc58, 0xE4) = r15.f3;
      f32 v157 = At<f32>(loc8, 0x1C);
      f32 v158 = At<f32>(loc8, 0x20);
      f32 v159 = At<f32>(loc8, 0x2C);
      f32 v160 = At<f32>(loc8, 0x14);
      f32 v161 = At<f32>(loc8, 0x18);
      f32 v162 = At<f32>(loc8, 0xC);
      f32 v163 = At<f32>(loc8, 0x10);
      f32 v164 = At<f32>(loc8, 0x24);
      f32 v165 = At<f32>(loc8, 0x28);
      m83 = v161;
      m90 = v160;
      m82 = v157;
      m81 = v163;
      m91 = v158;
      m89 = v162;
      m85 = v164;
      m86 = v165;
      m87 = v159;
      m93 = m58;
      m84 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v155), vcreate_u64(v156)));
      m94 = xj15_0;
     }
     tail12:;
     f32 t463 = m83 - m90;
     u32 v166 = At<u32>(a2, 0x13C);
     f32 t464 = m82 - m81;
     f32 t465 = m91 - m89;
     f32 v167 = At<f32>(loc8, 0x48);
     f32 t466 = t463 + m85;
     u64 t467 = (u64)((v166 == 0x1u) ? (u64)((u64)v82 + 0xF0C) : (u64)(u64)(G_71013BFA7C + 0x8));
     u64 t468 = (u64)((v166 == 0x1u) ? (u64)((u64)v82 + 0xF04) : (u64)(u64)G_71013BFA7C);
     f32 t469 = t464 + m86;
     f32 t470 = t465 + m87;
     u64 t471 = (u64)((v166 == 0x1u) ? (u64)((u64)v82 + 0xF08) : (u64)(u64)(G_71013BFA7C + 0x4));
     f32 v168 = At<f32>((void*)t468, 0x0);
     f32 v169 = At<f32>((void*)t467, 0x0);
     f32 v170 = At<f32>((void*)t471, 0x0);
     f32 t472 = v167 + t466;
     f32 v171 = At<f32>(loc8, 0x34);
     f32 t473 = m93 + t470;
     f32 t474 = v168 * f0;
     f32 t475 = v169 * f0;
     f32 t476 = v170 * f0;
     f32 t477 = v171 + t469;
     f32 t478 = t472 + t474;
     f32 t479 = t473 + t475;
     f32 t480 = t477 + t476;
     m99 = t478;
     m97 = t480;
     m98 = m84;
     m100 = t479;
     m101 = m94;
    }
    m110 = m99;
    m108 = m97;
    m109 = m98;
    m111 = m100;
    m112 = m101;
   }
   m121 = m110;
   m119 = m108;
   m120 = m109;
   m122 = m111;
   m123 = m112;
  } else {
   m121 = m35;
   m119 = m32;
   m120 = m34;
   m122 = m36;
   m123 = m37;
  }
  m131 = m121;
  m129 = m119;
  m130 = m120;
  m132 = m122;
  m133 = m123;
 }
 f32 v172 = At<f32>(loc58, 0xE0);
 f32 v173 = At<f32>(loc58, 0xE4);
 ret.mUnk00 = m131;
 ret.mUnk04 = m129;
 f32 v174 = At<f32>(loc58, 0xD8);
 f32 v175 = At<f32>(loc58, 0xDC);
 ret.mUnk20 = m31;
 ret.mUnk24 = m33;
 f32 t481 = v172 * v172;
 f32 t482 = __builtin_elementwise_fma(v175, v175, t481);
 f32 t483 = __builtin_elementwise_fma(v173, v173, t482);
 f32 t484 = __builtin_elementwise_fma(v174, v174, t483);
 v4f t485 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t484, vdupq_n_f32(0), 0), 0), m130, 0);
 f64 v176 = G_71013BF2E0;
 v4f t486 = vcombine_f32(vget_low_f32(vmaxq_f32(t485, vreinterpretq_f32_f64(vsetq_lane_f64(v176, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
 v4f t487 = vcombine_f32(vrsqrte_f32(vget_low_f32(t486)), vdup_n_f32(0));
 v4f t488 = vcombine_f32(vmul_f32(vget_low_f32(t487), vget_low_f32(t487)), vdup_n_f32(0));
 v4f t489 = vcombine_f32(vrsqrts_f32(vget_low_f32(t486), vget_low_f32(t488)), vdup_n_f32(0));
 v4f t490 = vcombine_f32(vmul_f32(vget_low_f32(t487), vget_low_f32(t489)), vdup_n_f32(0));
 v4f t491 = vcombine_f32(vmul_f32(vget_low_f32(t490), vget_low_f32(t490)), vdup_n_f32(0));
 v4f t492 = vcombine_f32(vrsqrts_f32(vget_low_f32(t486), vget_low_f32(t491)), vdup_n_f32(0));
 v4f t493 = vcombine_f32(vmul_f32(vget_low_f32(t490), vget_low_f32(t492)), vdup_n_f32(0));
 f32 t494 = v174 * vgetq_lane_f32(t493, 0);
 f32 t495 = v175 * vgetq_lane_f32(t493, 0);
 f32 t496 = v172 * vgetq_lane_f32(t493, 0);
 f32 v177 = At<f32>(loc58, 0x144);
 ret.mUnk10 = t495;
 ret.mUnk14 = t496;
 f32 t497 = v173 * vgetq_lane_f32(t493, 0);
 ret.mUnk08 = m132;
 ret.mUnk0C = t494;
 ret.mUnk18 = t497;
 ret.mUnk1C = m30;
 f32 v178 = At<f32>(loc58, 0x140);
 ret.mUnk28 = v177;
 ret.mUnk2C = v178;
 f32 v179 = At<f32>(loc8, 0x4C);
 ret.mUnk30 = v179;
 return ret;
}
