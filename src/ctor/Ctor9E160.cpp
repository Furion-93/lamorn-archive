// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE790 __asm__("g_71013BE790");
extern const f32 G_71013BEA74 __asm__("g_71013BEA74");
extern const f32 G_71013BECE4 __asm__("g_71013BECE4");
extern const f32 G_71013BEE50 __asm__("g_71013BEE50");
extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE9B0[] __asm__("g_71013CE9B0");
extern u8 G_71013CE9B8[] __asm__("g_71013CE9B8");
extern u8 G_71013CE9C0[] __asm__("g_71013CE9C0");
extern u8 G_71013CE9C8[] __asm__("g_71013CE9C8");
Floats4f Fn_710009EEA4(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710009EEA4");

struct Obj9E160 {
 u8 mPad0[0xB0];
 u32 mUnkB0;  // 0xB0
};

f32 Fn_710009E160(Obj9E160* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_710009E160");

// 0x710009E160
f32 Fn_710009E160(Obj9E160* self, u8* a1, u8* a2, f32 f0) {
 alignas(16) u8 frame[0xB0];
 f32 v0 = At<f32>(a1, 0x4);
 f32 v1 = At<f32>(a1, 0x8);
 f32 v2 = At<f32>(a1, 0xC);
 u32 v3 = self->mUnkB0;
 At<f32>(frame, 0x3C) = f0;
 f32 m30;
 f32 m26;
 f32 m31;
 f32 m28;
 f32 m29;
 f32 m27;
 if (!(v3 != 0)) {
  goto tail0;
 }
 {
  u32 t0 = (u32)(v3 - 0x1u);
  f32 m16;
  f32 m12;
  f32 m17;
  f32 m14;
  f32 m15;
  f32 m13;
  if (t0 > 0x3u) {
   f32 v4 = At<f32>(a1, 0x10);
   f32 v5 = At<f32>(a1, 0x14);
   f32 v6 = At<f32>(a1, 0x18);
   m16 = v1;
   m12 = v0;
   m17 = v2;
   m14 = v5;
   m15 = v6;
   m13 = v4;
  } else {
   f32 m5;
   f32 m1;
   f32 m6;
   f32 m3;
   f32 m4;
   f32 m2;
   switch (t0) {
   case 3:
    {
     goto tail0;
    }
   case 0:
    {
     f32 v7 = At<f32>(a1, 0x10);
     f32 v8 = At<f32>(a1, 0x14);
     f32 v9 = At<f32>(a1, 0x18);
     f32 v10 = At<f32>(a1, 0x1C);
     f32 t1 = v8 * 4.0f;
     f32 v11 = At<f32>(a1, 0x20);
     f32 v12 = At<f32>(a1, 0x24);
     f32 v13 = At<f32>(a1, 0x30);
     f32 t2 = v7 * 4.0f;
     f32 t3 = v9 * 4.0f;
     f32 t4 = v1 + t1;
     f32 t5 = v0 + t2;
     f32 t6 = v2 + t3;
     f32 t7 = t4 + v11;
     f32 t8 = t5 + v10;
     f32 t9 = t6 + v12;
     f32 v14 = At<f32>(a1, 0x28);
     f32 v15 = At<f32>(a1, 0x2C);
     f32 t10 = v15 * 0.0f;
     f32 t11 = v14 * 0.0f;
     f32 t12 = v13 * 0.0f;
     f32 t13 = t7 + t10;
     f32 t14 = t8 + t11;
     f32 t15 = t9 + t12;
     f32 v16 = G_71013BEA74;
     f32 t16 = t14 * v16;
     f32 t17 = t13 * v16;
     f32 t18 = t15 * v16;
     m5 = t17;
     m1 = t16;
     m6 = t18;
     m3 = v8;
     m4 = v9;
     m2 = v7;
    }
    break;
   case 2:
    {
     f32 v17 = At<f32>(a1, 0x10);
     f32 v18 = At<f32>(a1, 0x14);
     f32 v19 = At<f32>(a1, 0x18);
     f32 v20 = At<f32>(a1, 0x1C);
     f32 t19 = v18 * 0.0f;
     f32 v21 = At<f32>(a1, 0x20);
     f32 v22 = At<f32>(a1, 0x24);
     f32 t20 = v20 * 0.0f;
     f32 t21 = v22 * 0.0f;
     f32 t22 = v17 * 0.0f;
     f32 t23 = v19 * 0.0f;
     f32 t24 = v21 * 0.0f;
     f32 t25 = v1 + t19;
     f32 t26 = v0 + t22;
     f32 t27 = v2 + t23;
     f32 t28 = t25 + t24;
     f32 t29 = t26 + t20;
     f32 t30 = t27 + t21;
     f32 v23 = At<f32>(a1, 0x28);
     f32 v24 = At<f32>(a1, 0x2C);
     f32 v25 = At<f32>(a1, 0x30);
     f32 t31 = v24 * 0.0f;
     f32 t32 = v23 * 0.0f;
     f32 t33 = v25 * 0.0f;
     f32 t34 = t29 + t32;
     f32 t35 = t28 + t31;
     f32 t36 = t30 + t33;
     m5 = t35;
     m1 = t34;
     m6 = t36;
     m3 = v18;
     m4 = v19;
     m2 = v17;
    }
    break;
   case 1:
    {
     f32 v26 = At<f32>(a1, 0x10);
     f32 v27 = At<f32>(a1, 0x14);
     f32 v28 = At<f32>(a1, 0x18);
     f32 v29 = At<f32>(a1, 0x1C);
     f32 t37 = v29 - v26;
     f32 v30 = At<f32>(a1, 0x20);
     f32 v31 = At<f32>(a1, 0x24);
     f32 t38 = v30 - v27;
     f32 t39 = v31 - v28;
     f32 t40 = t37 * 0.0f;
     f32 t41 = t38 * 0.0f;
     f32 t42 = t39 * 0.0f;
     f32 t43 = v26 + t40;
     f32 t44 = v27 + t41;
     f32 t45 = v28 + t42;
     m5 = t44;
     m1 = t43;
     m6 = t45;
     m3 = v27;
     m4 = v28;
     m2 = v26;
    }
    break;
   }
   m16 = m5;
   m12 = m1;
   m17 = m6;
   m14 = m3;
   m15 = m4;
   m13 = m2;
  }
  m30 = m16;
  m26 = m12;
  m31 = m17;
  m28 = m14;
  m29 = m15;
  m27 = m13;
  goto tail1;
 }
 tail0:;
 {
  f32 v32 = At<f32>(a1, 0x10);
  f32 v33 = At<f32>(a1, 0x14);
  f32 v34 = At<f32>(a1, 0x18);
  m30 = v33;
  m26 = v32;
  m31 = v34;
  m28 = v33;
  m29 = v34;
  m27 = v32;
 }
 tail1:;
 f32 v35 = At<f32>(a2, 0x0);
 f32 v36 = At<f32>(a2, 0x4);
 f32 v37 = At<f32>(a2, 0x8);
 f32 v38 = At<f32>(a1, 0x1C);
 f32 v39 = At<f32>(a1, 0x20);
 f32 v40 = At<f32>(a1, 0x24);
 f32 v41 = At<f32>(a1, 0x28);
 f32 t46 = v36 - m30;
 f32 v42 = At<f32>(a1, 0x2C);
 f32 v43 = At<f32>(a1, 0x30);
 f32 t47 = v35 - m26;
 f32 t48 = v37 - m31;
 f32 t49 = v39 - m28;
 f32 t50 = v40 - m29;
 f32 v44 = G_71013BEA74;
 u32 t51 = (u32)(v3 - 0x1u);
 At<f32>(frame, 0x38) = v44;
 f32 t52 = t46 * t46;
 f32 t53 = __builtin_elementwise_fma(t47, t47, t52);
 f32 t54 = __builtin_elementwise_fma(t48, t48, t53);
 f32 t55 = v38 - m27;
 At<f32>(frame, 0x34) = t55;
 f32 m103;
 f32 m98;
 v4f m107;
 f32 m108;
 f32 m109;
 f32 l0 = t55;
 f32 l1 = 0.0f;
 f32 l2 = 0.0f;
 f32 l3 = t54;
 f32 l4 = 0.0f;
 f32 l5 = t49;
 f32 l6 = t50;
 f32 l7 = -0.5f;
 f32 l8 = 1.0f;
 v4f l9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
 f32 l10 = v44;
 u64 l11 = 0x6;
 for (;;) {
  f32 m78;
  f32 m82;
  f32 m84;
  f32 m95;
  f32 m85;
  f32 m96;
  f32 m87;
  f32 m81;
  f32 m90;
  f32 m91;
  f32 m93;
  v4f m94;
  f32 m75;
  f32 m76;
  f32 m67;
  f32 m70;
  f32 m71;
  f32 m73;
  v4f m74;
  if (v3 != 0) {
   f32 m61;
   f32 m62;
   f32 m53;
   f32 m56;
   f32 m57;
   f32 m59;
   v4f m60;
   if (t51 > 0x3u) {
    m61 = v0;
    m62 = v1;
    m53 = v2;
    m56 = l2;
    m57 = l4;
    m59 = l7;
    m60 = l9;
   } else {
    f32 m50;
    f32 m51;
    f32 m42;
    f32 m45;
    f32 m46;
    f32 m48;
    v4f m49;
    switch (t51) {
    case 3:
     {
      f32 m39;
      f32 m40;
      f32 m38;
      if (l10 <= 0.0f) {
       m39 = m27;
       m40 = m28;
       m38 = m29;
      } else {
       if (!(l10 >= l8)) {
        f32 t56 = l10 * l10;
        f32 t57 = l10 * t56;
        f32 t58 = t56 * 3.0f;
        f32 t59 = __builtin_elementwise_fma(t57, 2.0f, -(t58));
        f32 t60 = __builtin_elementwise_fma(t57, -2.0f, t58);
        f32 t61 = __builtin_elementwise_fma(t56, -2.0f, t57);
        f32 t62 = t57 - t56;
        f32 t63 = t59 + l8;
        f32 t64 = l10 + t61;
        f32 t65 = t60 * v38;
        f32 t66 = t60 * v39;
        f32 t67 = t60 * v40;
        f32 t68 = t63 * m27;
        f32 t69 = t63 * m28;
        f32 t70 = t63 * m29;
        f32 t71 = t68 + t65;
        f32 t72 = t69 + t66;
        f32 t73 = t70 + t67;
        f32 t74 = v0 * t64;
        f32 t75 = t64 * v1;
        f32 t76 = t64 * v2;
        f32 t77 = t74 + t71;
        f32 t78 = t72 + t75;
        f32 t79 = t73 + t76;
        f32 t80 = t62 * v41;
        f32 t81 = t62 * v42;
        f32 t82 = t62 * v43;
        f32 t83 = t77 + t80;
        f32 t84 = t78 + t81;
        m78 = t79;
        m82 = t82;
        m84 = t83;
        m85 = t84;
        m81 = t81;
        goto tail2;
       }
       m39 = v38;
       m40 = v39;
       m38 = v40;
      }
      m50 = m39;
      m51 = m40;
      m42 = m38;
      m45 = l2;
      m46 = l4;
      m48 = l7;
      m49 = l9;
     }
     break;
    case 0:
     {
      f32 t85 = vgetq_lane_f32(l9, 0) - l10;
      f32 t86 = (t85 >= 0.0f) ? vgetq_lane_f32(l9, 0) : l10;
      f32 t87 = t86 + -1.0f;
      f32 t88 = (t87 >= 0.0f) ? l8 : t86;
      f32 t89 = t88 * t88;
      f32 t90 = t88 * t89;
      f32 t91 = __builtin_elementwise_fma(t89, 3.0f, -(t90));
      f32 t92 = t89 * -6.0f;
      f32 t93 = t89 * 3.0f;
      f32 t94 = __builtin_elementwise_fma(l10, -3.0f, t91);
      f32 t95 = __builtin_elementwise_fma(t90, 3.0f, t92);
      f32 t96 = __builtin_elementwise_fma(t90, -3.0f, t93);
      f32 t97 = __builtin_elementwise_fma(l10, 3.0f, t96);
      f32 v45 = At<f32>(frame, 0x38);
      f32 t98 = t94 + l8;
      f32 t99 = t95 + 4.0f;
      f32 t100 = v0 * t98;
      f32 t101 = t98 * v1;
      f32 t102 = t98 * v2;
      f32 t103 = t97 + l8;
      f32 t104 = t99 * m27;
      f32 t105 = t99 * m28;
      f32 t106 = t99 * m29;
      f32 t107 = t100 + t104;
      f32 t108 = t101 + t105;
      f32 t109 = t102 + t106;
      f32 t110 = t103 * v38;
      f32 t111 = t103 * v39;
      f32 t112 = t103 * v40;
      f32 t113 = t107 + t110;
      f32 t114 = t108 + t111;
      f32 t115 = t109 + t112;
      f32 t116 = t90 * v41;
      f32 t117 = t90 * v42;
      f32 t118 = t90 * v43;
      f32 t119 = t113 + t116;
      f32 t120 = t114 + t117;
      f32 t121 = t115 + t118;
      f32 t122 = t119 * v45;
      f32 t123 = t120 * v45;
      f32 t124 = t121 * v45;
      m50 = t122;
      m51 = t123;
      m42 = t124;
      m45 = t117;
      m46 = t111;
      m48 = l7;
      m49 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     }
     break;
    case 2:
     {
      f32 t125 = l8 - l10;
      f32 t126 = l10 * l10;
      f32 t127 = l10 * 3.0f;
      f32 t128 = t125 * t125;
      f32 t129 = l10 * t126;
      f32 t130 = t125 * t128;
      f32 t131 = t127 * t128;
      f32 t132 = v0 * t130;
      f32 t133 = t130 * v1;
      f32 t134 = t130 * v2;
      f32 t135 = t131 * m27;
      f32 t136 = t131 * m28;
      f32 t137 = t131 * m29;
      f32 t138 = t134 + t137;
      f32 t139 = t126 * 3.0f;
      f32 t140 = t132 + t135;
      f32 t141 = t133 + t136;
      f32 t142 = t125 * t139;
      f32 t143 = t142 * v38;
      f32 t144 = t142 * v39;
      f32 t145 = t142 * v40;
      f32 t146 = t140 + t143;
      f32 t147 = t141 + t144;
      f32 t148 = t138 + t145;
      f32 t149 = t129 * v41;
      f32 t150 = t129 * v42;
      f32 t151 = t129 * v43;
      f32 t152 = t146 + t149;
      f32 t153 = t147 + t150;
      f32 t154 = t148 + t151;
      m50 = t152;
      m51 = t153;
      m42 = t154;
      m45 = t148;
      m46 = t141;
      m48 = -0.5f;
      m49 = l9;
     }
     break;
    case 1:
     {
      f32 v46 = At<f32>(frame, 0x34);
      f32 t155 = l10 * l5;
      f32 t156 = l10 * l6;
      f32 t157 = l10 * v46;
      f32 t158 = m28 + t155;
      f32 t159 = m29 + t156;
      f32 t160 = m27 + t157;
      m50 = t160;
      m51 = t158;
      m42 = t159;
      m45 = l2;
      m46 = l4;
      m48 = l7;
      m49 = l9;
     }
     break;
    }
    m61 = m50;
    m62 = m51;
    m53 = m42;
    m56 = m45;
    m57 = m46;
    m59 = m48;
    m60 = m49;
   }
   m75 = m61;
   m76 = m62;
   m67 = m53;
   m70 = m56;
   m71 = m57;
   m73 = m59;
   m74 = m60;
  } else {
   f32 m64;
   f32 m65;
   f32 m63;
   if (l10 <= 0.0f) {
    m64 = m27;
    m65 = m28;
    m63 = m29;
   } else {
    if (!(l10 >= l8)) {
     f32 t161 = l10 * l10;
     f32 t162 = l10 * t161;
     f32 t163 = t161 * -2.5f;
     f32 t164 = __builtin_elementwise_fma(t162, 1.5f, t163);
     f32 t165 = __builtin_elementwise_fma(t162, l7, t161);
     f32 t166 = __builtin_elementwise_fma(l10, l7, t165);
     f32 t167 = t164 + l8;
     f32 t168 = v0 * t166;
     f32 t169 = t166 * v1;
     f32 t170 = t166 * v2;
     f32 t171 = t167 * m27;
     f32 t172 = t167 * m28;
     f32 t173 = t167 * m29;
     f32 t174 = t170 + t173;
     f32 t175 = t161 + t161;
     f32 t176 = t168 + t171;
     f32 t177 = t161 * l7;
     f32 t178 = __builtin_elementwise_fma(t162, 0.5f, t177);
     f32 t179 = t169 + t172;
     f32 t180 = __builtin_elementwise_fma(t162, -1.5f, t175);
     f32 t181 = __builtin_elementwise_fma(l10, 0.5f, t180);
     f32 t182 = t178 * v41;
     f32 t183 = t181 * v38;
     f32 t184 = t181 * v39;
     f32 t185 = t181 * v40;
     f32 t186 = t176 + t183;
     f32 t187 = t179 + t184;
     f32 t188 = t174 + t185;
     f32 t189 = t178 * v42;
     f32 t190 = t178 * v43;
     f32 t191 = t186 + t182;
     f32 t192 = t187 + t189;
     m78 = t188;
     m82 = t190;
     m84 = t191;
     m85 = t192;
     m81 = t189;
     goto tail2;
    }
    m64 = v38;
    m65 = v39;
    m63 = v40;
   }
   m75 = m64;
   m76 = m65;
   m67 = m63;
   m70 = l2;
   m71 = l4;
   m73 = l7;
   m74 = l9;
  }
  m95 = m75;
  m96 = m76;
  m87 = m67;
  m90 = m70;
  m91 = m71;
  m93 = m73;
  m94 = m74;
  goto tail3;
  tail2:;
  {
   f32 t193 = m78 + m82;
   m95 = m84;
   m96 = m85;
   m87 = t193;
   m90 = m81;
   m91 = m82;
   m93 = l7;
   m94 = l9;
  }
  tail3:;
  f32 t194 = v35 - m95;
  f32 t195 = v36 - m96;
  f32 t196 = v37 - m87;
  f32 t197 = t195 * t195;
  f32 t198 = __builtin_elementwise_fma(t194, t194, t197);
  f32 t199 = __builtin_elementwise_fma(t196, t196, t198);
  f32 t200 = (t199 < l3) ? t199 : l3;
  f32 t201 = (t199 < l3) ? l10 : l1;
  u32 t202 = (u32)((u32)l11 - 0x1u);
  f32 t203 = l10 + 0.1666666716337204f;
  if ((u32)l11 != 0x1u) {
   f32 nl0 = t197;
   f32 nl1 = t201;
   f32 nl2 = m90;
   f32 nl3 = t200;
   f32 nl4 = m91;
   f32 nl7 = m93;
   v4f nl9 = m94;
   f32 nl10 = t203;
   u64 nl11 = (u64)t202;
   l0 = nl0;
   l1 = nl1;
   l2 = nl2;
   l3 = nl3;
   l4 = nl4;
   l7 = nl7;
   l9 = nl9;
   l10 = nl10;
   l11 = nl11;
   continue;
  } else {
   m103 = t200;
   m98 = t201;
   m107 = m94;
   m108 = t203;
   m109 = t195;
   break;
  }
 }
 f32 m111;
 v4f m113;
 v4f m114;
 if (!(m103 > 0.0f)) {
  m111 = 0.0f;
  m113 = m107;
  m114 = vsetq_lane_f32(m108, vdupq_n_f32(0), 0);
 } else {
  v4f t204 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
  f64 v47 = G_71013BF2E0;
  v4f t205 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m103, vdupq_n_f32(0), 0), 0), t204, 0);
  v4f t206 = vcombine_f32(vget_low_f32(vmaxq_f32(t205, vreinterpretq_f32_f64(vsetq_lane_f64(v47, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
  v4f t207 = vcombine_f32(vrsqrte_f32(vget_low_f32(t206)), vdup_n_f32(0));
  v4f t208 = vcombine_f32(vmul_f32(vget_low_f32(t207), vget_low_f32(t207)), vdup_n_f32(0));
  v4f t209 = vcombine_f32(vrsqrts_f32(vget_low_f32(t206), vget_low_f32(t208)), vdup_n_f32(0));
  v4f t210 = vcombine_f32(vmul_f32(vget_low_f32(t207), vget_low_f32(t209)), vdup_n_f32(0));
  v4f t211 = vcombine_f32(vmul_f32(vget_low_f32(t210), vget_low_f32(t210)), vdup_n_f32(0));
  v4f t212 = vcombine_f32(vrsqrts_f32(vget_low_f32(t206), vget_low_f32(t211)), vdup_n_f32(0));
  v4f t213 = vcombine_f32(vmul_f32(vget_low_f32(t210), vget_low_f32(t212)), vdup_n_f32(0));
  f32 t214 = m103 * vgetq_lane_f32(t213, 0);
  m111 = t214;
  m113 = t210;
  m114 = t211;
 }
 f32 v48 = At<f32>(frame, 0x3C);
 f32 v49 = G_71013BE790;
 f32 t215 = v48 * v49;
 f32 m278;
 u64 m303;
 if (!(m111 > t215)) {
  At<f32>(frame, 0x38) = v43;
  At<f32>(frame, 0x3C) = v42;
  f32 v50 = G_71013BECE4;
  At<f32>(frame, 0x0) = l6;
  At<f32>(frame, 0x4) = l5;
  At<f32>(frame, 0xC) = v41;
  At<f32>(frame, 0x10) = v2;
  f32 t216 = m98 + v50;
  At<f32>(frame, 0x14) = v1;
  At<f32>(frame, 0x18) = v0;
  At<f32>(frame, 0x2C) = v36;
  At<f32>(frame, 0x30) = v35;
  At<f32>(frame, 0x28) = v37;
  f32 t217 = 0.0f - t216;
  f32 t218 = (t217 >= 0.0f) ? 0.0f : t216;
  f32 v51 = G_71013BEA74;
  At<f32>(frame, 0x8) = v51;
  f32 t219 = m98 + v51;
  f32 t220 = l8 - t219;
  f32 t221 = (t220 >= 0.0f) ? t219 : l8;
  Floats4f r0 = Fn_710009EEA4(self, a1, t218, t220, t217, 0.0f, vgetq_lane_f32(m113, 0), vgetq_lane_f32(m114, 0), 0.1666666716337204f, m109);
  At<f32>(frame, 0x20) = r0.f1;
  At<f32>(frame, 0x24) = r0.f0;
  At<f32>(frame, 0x1C) = r0.f2;
  Floats3f r1 = ((Floats3f (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_710009EEA4)(self, a1, t221, r0.f1, r0.f2, r0.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
  u64 xj1_0 = JUNK_X(0);
  f32 v52 = At<f32>(frame, 0x30);
  f32 t222 = r1.f0 - v52;
  f32 v53 = At<f32>(frame, 0x20);
  f32 v54 = At<f32>(frame, 0x24);
  f32 v55 = At<f32>(frame, 0x1C);
  f32 v56 = At<f32>(frame, 0x28);
  f32 v57 = At<f32>(frame, 0x2C);
  f32 t223 = v54 - v52;
  f32 t224 = v53 - v57;
  f32 t225 = r1.f1 - v57;
  f32 t226 = v55 - v56;
  f32 t227 = r1.f2 - v56;
  f32 t228 = t224 * t224;
  f32 t229 = __builtin_elementwise_fma(t223, t223, t228);
  f32 t230 = t225 * t225;
  f32 t231 = __builtin_elementwise_fma(t222, t222, t230);
  f32 t232 = __builtin_fabsf(t218 - t221);
  f32 t233 = __builtin_elementwise_fma(t226, t226, t229);
  f32 t234 = __builtin_elementwise_fma(t227, t227, t231);
  f32 v58 = G_71013BEF18;
  f32 m267;
  f32 m259;
  f32 m273;
  f32 m274;
  if (!(t232 > v58)) {
   m267 = t233;
   m259 = t234;
   m273 = t218;
   m274 = t221;
  } else {
   f32 t235 = t218 - t221;
   f32 v59 = At<f32>(frame, 0x8);
   f32 v60 = G_71013BEE50;
   f32 v61 = At<f32>(frame, 0x14);
   f32 v62 = At<f32>(frame, 0x18);
   f32 v63 = At<f32>(frame, 0xC);
   f32 v64 = At<f32>(frame, 0x10);
   f32 m247;
   f32 m245;
   f32 m252;
   f32 m253;
   f32 l12 = 0.0f;
   f32 l13 = 0.0f;
   f32 l14 = 0.0f;
   f32 l15 = t234;
   f32 l16 = 0.0f;
   f32 l17 = t233;
   f32 l18 = t235;
   f32 l19 = 0.0f;
   f32 l20 = t228;
   f32 l21 = t218;
   f32 l22 = t221;
   for (;;) {
    f32 m239;
    f32 m240;
    f32 m228;
    f32 m229;
    f32 m231;
    f32 m232;
    f32 m233;
    f32 m234;
    f32 m237;
    f32 m238;
    if (l17 < l15) {
     f32 t236 = __builtin_elementwise_fma(l18, v60, l22);
     f32 m159;
     f32 m153;
     f32 m156;
     f32 m166;
     f32 m158;
     f32 m168;
     f32 m169;
     f32 m152;
     f32 m162;
     f32 m163;
     f32 m155;
     f32 m165;
     f32 m157;
     f32 m167;
     f32 m160;
     f32 m170;
     f32 m161;
     f32 m171;
     f32 m146;
     f32 m148;
     f32 m149;
     f32 m142;
     f32 m143;
     f32 m145;
     f32 m147;
     f32 m150;
     f32 m151;
     if (v3 != 0) {
      f32 m133;
      f32 m135;
      f32 m136;
      f32 m129;
      f32 m130;
      f32 m132;
      f32 m134;
      f32 m137;
      f32 m138;
      if (t51 > 0x3u) {
       m133 = v62;
       m135 = v61;
       m136 = v64;
       m129 = l12;
       m130 = l13;
       m132 = l14;
       m134 = l16;
       m137 = l19;
       m138 = l20;
      } else {
       f32 m123;
       f32 m125;
       f32 m126;
       f32 m119;
       f32 m120;
       f32 m122;
       f32 m124;
       f32 m127;
       f32 m128;
       switch (t51) {
       case 3:
        {
         f32 m116;
         f32 m117;
         f32 m118;
         if (t236 <= 0.0f) {
          m116 = m27;
          m117 = m28;
          m118 = m29;
         } else {
          if (!(t236 >= 1.0f)) {
           f32 t237 = t236 * t236;
           f32 t238 = t236 * t237;
           f32 t239 = t237 * 3.0f;
           f32 t240 = __builtin_elementwise_fma(t238, 2.0f, -(t239));
           f32 t241 = t240 + 1.0f;
           f32 t242 = __builtin_elementwise_fma(t238, -2.0f, t239);
           f32 t243 = __builtin_elementwise_fma(t237, -2.0f, t238);
           f32 t244 = t238 - t237;
           f32 t245 = t241 * m27;
           f32 t246 = t236 + t243;
           f32 t247 = t241 * m28;
           f32 t248 = t241 * m29;
           f32 t249 = t242 * v38;
           f32 t250 = t242 * v39;
           f32 t251 = t242 * v40;
           f32 t252 = t245 + t249;
           f32 t253 = t247 + t250;
           f32 t254 = t248 + t251;
           f32 t255 = v62 * t246;
           f32 t256 = t246 * v61;
           f32 t257 = t246 * v64;
           f32 t258 = t255 + t252;
           f32 t259 = t253 + t256;
           f32 t260 = t254 + t257;
           f32 v65 = At<f32>(frame, 0x38);
           f32 v66 = At<f32>(frame, 0x3C);
           f32 t261 = t244 * v63;
           f32 t262 = t244 * v66;
           f32 t263 = t244 * v65;
           f32 t264 = t258 + t261;
           f32 t265 = t259 + t262;
           m159 = t260;
           m153 = t263;
           m156 = t264;
           m158 = t265;
           m152 = t262;
           m155 = l14;
           m157 = l16;
           m160 = t259;
           m161 = t261;
           goto tail4;
          }
          m116 = v38;
          m117 = v39;
          m118 = v40;
         }
         m123 = m116;
         m125 = m117;
         m126 = m118;
         m119 = l12;
         m120 = l13;
         m122 = l14;
         m124 = l16;
         m127 = l19;
         m128 = l20;
        }
        break;
       case 0:
        {
         f32 t266 = 0.0f - t236;
         f32 t267 = (t266 >= 0.0f) ? 0.0f : t236;
         f32 t268 = t267 + -1.0f;
         f32 t269 = (t268 >= 0.0f) ? 1.0f : t267;
         f32 t270 = t269 * t269;
         f32 t271 = t269 * t270;
         f32 t272 = __builtin_elementwise_fma(t270, 3.0f, -(t271));
         f32 t273 = t270 * -6.0f;
         f32 t274 = __builtin_elementwise_fma(t236, -3.0f, t272);
         f32 t275 = __builtin_elementwise_fma(t271, 3.0f, t273);
         f32 t276 = t274 + 1.0f;
         f32 t277 = t275 + 4.0f;
         f32 t278 = v62 * t276;
         f32 t279 = t276 * v61;
         f32 t280 = t276 * v64;
         f32 t281 = t277 * m27;
         f32 t282 = t277 * m28;
         f32 t283 = t277 * m29;
         f32 t284 = t278 + t281;
         f32 t285 = t270 * 3.0f;
         f32 t286 = __builtin_elementwise_fma(t271, -3.0f, t285);
         f32 t287 = t279 + t282;
         f32 t288 = t280 + t283;
         f32 t289 = __builtin_elementwise_fma(t236, 3.0f, t286);
         f32 t290 = t289 + 1.0f;
         f32 t291 = t290 * v38;
         f32 t292 = t290 * v39;
         f32 t293 = t290 * v40;
         f32 t294 = t284 + t291;
         f32 t295 = t287 + t292;
         f32 v67 = At<f32>(frame, 0x38);
         f32 v68 = At<f32>(frame, 0x3C);
         f32 t296 = t288 + t293;
         f32 t297 = t271 * v63;
         f32 t298 = t271 * v68;
         f32 t299 = t271 * v67;
         f32 t300 = t294 + t297;
         f32 t301 = t295 + t298;
         f32 t302 = t296 + t299;
         f32 t303 = t300 * v59;
         f32 t304 = t301 * v59;
         f32 t305 = t302 * v59;
         m123 = t303;
         m125 = t304;
         m126 = t305;
         m119 = t298;
         m120 = v67;
         m122 = 3.0f;
         m124 = -3.0f;
         m127 = t301;
         m128 = t302;
        }
        break;
       case 2:
        {
         f32 t306 = 1.0f - t236;
         f32 t307 = t236 * t236;
         f32 t308 = t236 * 3.0f;
         f32 t309 = t306 * t306;
         f32 t310 = t236 * t307;
         f32 t311 = t306 * t309;
         f32 t312 = t308 * t309;
         f32 t313 = v62 * t311;
         f32 t314 = t311 * v61;
         f32 t315 = t311 * v64;
         f32 t316 = t312 * m27;
         f32 t317 = t312 * m28;
         f32 t318 = t312 * m29;
         f32 t319 = t315 + t318;
         f32 t320 = t307 * 3.0f;
         f32 t321 = t313 + t316;
         f32 t322 = t314 + t317;
         f32 t323 = t306 * t320;
         f32 t324 = t323 * v38;
         f32 t325 = t323 * v39;
         f32 t326 = t323 * v40;
         f32 t327 = t321 + t324;
         f32 t328 = t322 + t325;
         f32 t329 = t319 + t326;
         f32 v69 = At<f32>(frame, 0x38);
         f32 v70 = At<f32>(frame, 0x3C);
         f32 t330 = t310 * v63;
         f32 t331 = t310 * v70;
         f32 t332 = t310 * v69;
         f32 t333 = t327 + t330;
         f32 t334 = t328 + t331;
         f32 t335 = t329 + t332;
         m123 = t333;
         m125 = t334;
         m126 = t335;
         m119 = t329;
         m120 = v69;
         m122 = t317;
         m124 = 3.0f;
         m127 = t328;
         m128 = t332;
        }
        break;
       case 1:
        {
         f32 v71 = At<f32>(frame, 0x34);
         f32 t336 = t236 * v71;
         f32 t337 = m27 + t336;
         f32 v72 = At<f32>(frame, 0x0);
         f32 v73 = At<f32>(frame, 0x4);
         f32 t338 = t236 * v73;
         f32 t339 = t236 * v72;
         f32 t340 = m28 + t338;
         f32 t341 = m29 + t339;
         m123 = t337;
         m125 = t340;
         m126 = t341;
         m119 = l12;
         m120 = l13;
         m122 = l14;
         m124 = l16;
         m127 = l19;
         m128 = l20;
        }
        break;
       }
       m133 = m123;
       m135 = m125;
       m136 = m126;
       m129 = m119;
       m130 = m120;
       m132 = m122;
       m134 = m124;
       m137 = m127;
       m138 = m128;
      }
      m146 = m133;
      m148 = m135;
      m149 = m136;
      m142 = m129;
      m143 = m130;
      m145 = m132;
      m147 = m134;
      m150 = m137;
      m151 = m138;
     } else {
      f32 m139;
      f32 m140;
      f32 m141;
      if (t236 <= 0.0f) {
       m139 = m27;
       m140 = m28;
       m141 = m29;
      } else {
       if (!(t236 >= 1.0f)) {
        f32 t342 = t236 * t236;
        f32 t343 = t236 * t342;
        f32 t344 = t342 * -2.5f;
        f32 t345 = __builtin_elementwise_fma(t343, 1.5f, t344);
        f32 t346 = __builtin_elementwise_fma(t343, -0.5f, t342);
        f32 t347 = __builtin_elementwise_fma(t236, -0.5f, t346);
        f32 t348 = t345 + 1.0f;
        f32 t349 = v62 * t347;
        f32 t350 = t347 * v61;
        f32 t351 = t347 * v64;
        f32 t352 = t348 * m27;
        f32 t353 = t348 * m28;
        f32 t354 = t348 * m29;
        f32 t355 = t351 + t354;
        f32 t356 = t342 + t342;
        f32 t357 = t349 + t352;
        f32 t358 = t350 + t353;
        f32 t359 = t342 * -0.5f;
        f32 t360 = __builtin_elementwise_fma(t343, 0.5f, t359);
        f32 t361 = __builtin_elementwise_fma(t343, -1.5f, t356);
        f32 t362 = __builtin_elementwise_fma(t236, 0.5f, t361);
        f32 t363 = t360 * v63;
        f32 t364 = t362 * v38;
        f32 t365 = t362 * v39;
        f32 t366 = t362 * v40;
        f32 t367 = t357 + t364;
        f32 t368 = t355 + t366;
        f32 t369 = t358 + t365;
        f32 v74 = At<f32>(frame, 0x38);
        f32 v75 = At<f32>(frame, 0x3C);
        f32 t370 = t360 * v75;
        f32 t371 = t360 * v74;
        f32 t372 = t367 + t363;
        f32 t373 = t369 + t370;
        m159 = t368;
        m153 = t371;
        m156 = t372;
        m158 = t373;
        m152 = t370;
        m155 = -0.5f;
        m157 = 0.5f;
        m160 = t367;
        m161 = t369;
        goto tail4;
       }
       m139 = v38;
       m140 = v39;
       m141 = v40;
      }
      m146 = m139;
      m148 = m140;
      m149 = m141;
      m142 = l12;
      m143 = l13;
      m145 = l14;
      m147 = l16;
      m150 = l19;
      m151 = l20;
     }
     m166 = m146;
     m168 = m148;
     m169 = m149;
     m162 = m142;
     m163 = m143;
     m165 = m145;
     m167 = m147;
     m170 = m150;
     m171 = m151;
     goto tail5;
     tail4:;
     {
      f32 t374 = m159 + m153;
      m166 = m156;
      m168 = m158;
      m169 = t374;
      m162 = m152;
      m163 = m153;
      m165 = m155;
      m167 = m157;
      m170 = m160;
      m171 = m161;
     }
     tail5:;
     f32 t375 = m166 - v52;
     f32 t376 = m168 - v57;
     f32 t377 = m169 - v56;
     f32 t378 = t376 * t376;
     f32 t379 = __builtin_elementwise_fma(t375, t375, t378);
     f32 t380 = __builtin_elementwise_fma(t377, t377, t379);
     m239 = l21;
     m240 = t236;
     m228 = m162;
     m229 = m163;
     m231 = m165;
     m232 = t380;
     m233 = m167;
     m234 = l17;
     m237 = m170;
     m238 = m171;
    } else {
     f32 t381 = l22 - l21;
     f32 t382 = __builtin_elementwise_fma(t381, v60, l21);
     f32 m215;
     f32 m209;
     f32 m213;
     f32 m223;
     f32 m214;
     f32 m224;
     f32 m225;
     f32 m208;
     f32 m218;
     f32 m219;
     f32 m211;
     f32 m221;
     f32 m212;
     f32 m222;
     f32 m216;
     f32 m226;
     f32 m203;
     f32 m204;
     f32 m205;
     f32 m198;
     f32 m199;
     f32 m201;
     f32 m202;
     f32 m206;
     if (v3 != 0) {
      f32 m190;
      f32 m191;
      f32 m192;
      f32 m185;
      f32 m186;
      f32 m188;
      f32 m189;
      f32 m193;
      if (t51 > 0x3u) {
       m190 = v62;
       m191 = v61;
       m192 = v64;
       m185 = l12;
       m186 = l13;
       m188 = l14;
       m189 = l16;
       m193 = l19;
      } else {
       f32 m180;
       f32 m181;
       f32 m182;
       f32 m175;
       f32 m176;
       f32 m178;
       f32 m179;
       f32 m183;
       switch (t51) {
       case 3:
        {
         f32 m172;
         f32 m173;
         f32 m174;
         if (t382 <= 0.0f) {
          m172 = m27;
          m173 = m28;
          m174 = m29;
         } else {
          if (!(t382 >= 1.0f)) {
           f32 t383 = t382 * t382;
           f32 t384 = t382 * t383;
           f32 t385 = t383 * 3.0f;
           f32 t386 = __builtin_elementwise_fma(t383, -2.0f, t384);
           f32 t387 = __builtin_elementwise_fma(t384, 2.0f, -(t385));
           f32 t388 = __builtin_elementwise_fma(t384, -2.0f, t385);
           f32 t389 = t384 - t383;
           f32 t390 = t382 + t386;
           f32 t391 = t387 + 1.0f;
           f32 t392 = t388 * v38;
           f32 t393 = t388 * v39;
           f32 t394 = t388 * v40;
           f32 t395 = t391 * m27;
           f32 t396 = t391 * m28;
           f32 t397 = t391 * m29;
           f32 t398 = t395 + t392;
           f32 t399 = t396 + t393;
           f32 t400 = t397 + t394;
           f32 t401 = v62 * t390;
           f32 t402 = t390 * v61;
           f32 t403 = t390 * v64;
           f32 t404 = t401 + t398;
           f32 t405 = t399 + t402;
           f32 t406 = t400 + t403;
           f32 v76 = At<f32>(frame, 0x38);
           f32 v77 = At<f32>(frame, 0x3C);
           f32 t407 = t389 * v63;
           f32 t408 = t389 * v77;
           f32 t409 = t389 * v76;
           f32 t410 = t404 + t407;
           f32 t411 = t405 + t408;
           m215 = t406;
           m209 = t409;
           m213 = t410;
           m214 = t411;
           m208 = t408;
           m211 = l14;
           m212 = l16;
           m216 = t405;
           goto tail6;
          }
          m172 = v38;
          m173 = v39;
          m174 = v40;
         }
         m180 = m172;
         m181 = m173;
         m182 = m174;
         m175 = l12;
         m176 = l13;
         m178 = l14;
         m179 = l16;
         m183 = l19;
        }
        break;
       case 0:
        {
         f32 t412 = 0.0f - t382;
         f32 t413 = (t412 >= 0.0f) ? 0.0f : t382;
         f32 t414 = t413 + -1.0f;
         f32 t415 = (t414 >= 0.0f) ? 1.0f : t413;
         f32 t416 = t415 * t415;
         f32 t417 = t415 * t416;
         f32 t418 = __builtin_elementwise_fma(t416, 3.0f, -(t417));
         f32 t419 = t416 * -6.0f;
         f32 t420 = t416 * 3.0f;
         f32 t421 = __builtin_elementwise_fma(t382, -3.0f, t418);
         f32 t422 = __builtin_elementwise_fma(t417, 3.0f, t419);
         f32 t423 = __builtin_elementwise_fma(t417, -3.0f, t420);
         f32 t424 = __builtin_elementwise_fma(t382, 3.0f, t423);
         f32 t425 = t421 + 1.0f;
         f32 t426 = t422 + 4.0f;
         f32 t427 = v62 * t425;
         f32 t428 = t425 * v61;
         f32 t429 = t425 * v64;
         f32 t430 = t424 + 1.0f;
         f32 t431 = t426 * m27;
         f32 t432 = t426 * m28;
         f32 t433 = t426 * m29;
         f32 t434 = t427 + t431;
         f32 t435 = t428 + t432;
         f32 t436 = t429 + t433;
         f32 t437 = t430 * v38;
         f32 t438 = t430 * v39;
         f32 t439 = t430 * v40;
         f32 t440 = t434 + t437;
         f32 t441 = t435 + t438;
         f32 v78 = At<f32>(frame, 0x38);
         f32 v79 = At<f32>(frame, 0x3C);
         f32 t442 = t436 + t439;
         f32 t443 = t417 * v63;
         f32 t444 = t417 * v79;
         f32 t445 = t417 * v78;
         f32 t446 = t440 + t443;
         f32 t447 = t441 + t444;
         f32 t448 = t442 + t445;
         f32 t449 = t446 * v59;
         f32 t450 = t447 * v59;
         f32 t451 = t448 * v59;
         m180 = t449;
         m181 = t450;
         m182 = t451;
         m175 = t444;
         m176 = v78;
         m178 = 3.0f;
         m179 = -3.0f;
         m183 = t447;
        }
        break;
       case 2:
        {
         f32 t452 = 1.0f - t382;
         f32 t453 = t382 * t382;
         f32 t454 = t382 * 3.0f;
         f32 t455 = t452 * t452;
         f32 t456 = t382 * t453;
         f32 t457 = t452 * t455;
         f32 t458 = t454 * t455;
         f32 t459 = v62 * t457;
         f32 t460 = t457 * v61;
         f32 t461 = t457 * v64;
         f32 t462 = t458 * m27;
         f32 t463 = t458 * m28;
         f32 t464 = t458 * m29;
         f32 t465 = t461 + t464;
         f32 t466 = t453 * 3.0f;
         f32 t467 = t459 + t462;
         f32 t468 = t460 + t463;
         f32 t469 = t452 * t466;
         f32 t470 = t469 * v38;
         f32 t471 = t469 * v39;
         f32 t472 = t469 * v40;
         f32 t473 = t467 + t470;
         f32 t474 = t468 + t471;
         f32 t475 = t465 + t472;
         f32 v80 = At<f32>(frame, 0x38);
         f32 v81 = At<f32>(frame, 0x3C);
         f32 t476 = t456 * v63;
         f32 t477 = t456 * v81;
         f32 t478 = t456 * v80;
         f32 t479 = t473 + t476;
         f32 t480 = t474 + t477;
         f32 t481 = t475 + t478;
         m180 = t479;
         m181 = t480;
         m182 = t481;
         m175 = t475;
         m176 = v80;
         m178 = t463;
         m179 = 3.0f;
         m183 = t474;
        }
        break;
       case 1:
        {
         f32 v82 = At<f32>(frame, 0x34);
         f32 t482 = t382 * v82;
         f32 t483 = m27 + t482;
         f32 v83 = At<f32>(frame, 0x0);
         f32 v84 = At<f32>(frame, 0x4);
         f32 t484 = t382 * v84;
         f32 t485 = t382 * v83;
         f32 t486 = m28 + t484;
         f32 t487 = m29 + t485;
         m180 = t483;
         m181 = t486;
         m182 = t487;
         m175 = l12;
         m176 = l13;
         m178 = l14;
         m179 = l16;
         m183 = l19;
        }
        break;
       }
       m190 = m180;
       m191 = m181;
       m192 = m182;
       m185 = m175;
       m186 = m176;
       m188 = m178;
       m189 = m179;
       m193 = m183;
      }
      m203 = m190;
      m204 = m191;
      m205 = m192;
      m198 = m185;
      m199 = m186;
      m201 = m188;
      m202 = m189;
      m206 = m193;
     } else {
      f32 m195;
      f32 m196;
      f32 m197;
      if (t382 <= 0.0f) {
       m195 = m27;
       m196 = m28;
       m197 = m29;
      } else {
       if (!(t382 >= 1.0f)) {
        f32 t488 = t382 * t382;
        f32 t489 = t382 * t488;
        f32 t490 = t488 * -2.5f;
        f32 t491 = __builtin_elementwise_fma(t489, 1.5f, t490);
        f32 t492 = __builtin_elementwise_fma(t489, -0.5f, t488);
        f32 t493 = __builtin_elementwise_fma(t382, -0.5f, t492);
        f32 t494 = t491 + 1.0f;
        f32 t495 = v62 * t493;
        f32 t496 = t493 * v61;
        f32 t497 = t493 * v64;
        f32 t498 = t494 * m27;
        f32 t499 = t494 * m28;
        f32 t500 = t494 * m29;
        f32 t501 = t497 + t500;
        f32 t502 = t488 + t488;
        f32 t503 = t495 + t498;
        f32 t504 = t496 + t499;
        f32 t505 = t488 * -0.5f;
        f32 t506 = __builtin_elementwise_fma(t489, 0.5f, t505);
        f32 t507 = __builtin_elementwise_fma(t489, -1.5f, t502);
        f32 t508 = __builtin_elementwise_fma(t382, 0.5f, t507);
        f32 t509 = t506 * v63;
        f32 t510 = t508 * v38;
        f32 t511 = t508 * v39;
        f32 t512 = t508 * v40;
        f32 t513 = t503 + t510;
        f32 t514 = t501 + t512;
        f32 t515 = t504 + t511;
        f32 v85 = At<f32>(frame, 0x38);
        f32 v86 = At<f32>(frame, 0x3C);
        f32 t516 = t506 * v86;
        f32 t517 = t506 * v85;
        f32 t518 = t513 + t509;
        f32 t519 = t515 + t516;
        m215 = t514;
        m209 = t517;
        m213 = t518;
        m214 = t519;
        m208 = t516;
        m211 = -0.5f;
        m212 = 0.5f;
        m216 = t513;
        goto tail6;
       }
       m195 = v38;
       m196 = v39;
       m197 = v40;
      }
      m203 = m195;
      m204 = m196;
      m205 = m197;
      m198 = l12;
      m199 = l13;
      m201 = l14;
      m202 = l16;
      m206 = l19;
     }
     m223 = m203;
     m224 = m204;
     m225 = m205;
     m218 = m198;
     m219 = m199;
     m221 = m201;
     m222 = m202;
     m226 = m206;
     goto tail7;
     tail6:;
     {
      f32 t520 = m215 + m209;
      m223 = m213;
      m224 = m214;
      m225 = t520;
      m218 = m208;
      m219 = m209;
      m221 = m211;
      m222 = m212;
      m226 = m216;
     }
     tail7:;
     f32 t521 = m223 - v52;
     f32 t522 = m224 - v57;
     f32 t523 = m225 - v56;
     f32 t524 = t522 * t522;
     f32 t525 = __builtin_elementwise_fma(t521, t521, t524);
     f32 t526 = __builtin_elementwise_fma(t523, t523, t525);
     m239 = t382;
     m240 = l22;
     m228 = m218;
     m229 = m219;
     m231 = m221;
     m232 = l15;
     m233 = m222;
     m234 = t526;
     m237 = m226;
     m238 = t524;
    }
    f32 t527 = __builtin_fabsf(m239 - m240);
    f32 t528 = m239 - m240;
    if (t527 > v58) {
     f32 nl12 = m228;
     f32 nl13 = m229;
     f32 nl14 = m231;
     f32 nl15 = m232;
     f32 nl16 = m233;
     f32 nl17 = m234;
     f32 nl18 = t528;
     f32 nl19 = m237;
     f32 nl20 = m238;
     f32 nl21 = m239;
     f32 nl22 = m240;
     l12 = nl12;
     l13 = nl13;
     l14 = nl14;
     l15 = nl15;
     l16 = nl16;
     l17 = nl17;
     l18 = nl18;
     l19 = nl19;
     l20 = nl20;
     l21 = nl21;
     l22 = nl22;
     continue;
    } else {
     m247 = m234;
     m245 = m232;
     m252 = m239;
     m253 = m240;
     break;
    }
   }
   m267 = m247;
   m259 = m245;
   m273 = m252;
   m274 = m253;
  }
  f32 t529 = (m267 < m259) ? m273 : m274;
  m278 = t529;
  m303 = xj1_0;
 } else {
  m278 = m98;
  m303 = (u64)(u64)self;
 }
 return m278;
}
