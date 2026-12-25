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

extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
Result Fn_71000A7D0C(u64, f32, f32) __asm__("Fn_71000A7D0C") NOCAPTURE;
Floats3f Fn_710012C990(void*) __asm__("Fn_710012C990");
f32 Fn_7100213F60(void*, void*, void*, f32) __asm__("Fn_7100213F60") NOCAPTURE;
Result Fn_7100214190(u64, u64, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100214190") NOCAPTURE;
Floats4f Fn_710021461C(void*, void*) __asm__("Fn_710021461C") NOCAPTURE;
Floats3f Fn_71002147A8(void*, void*) __asm__("Fn_71002147A8");
u64 Fn_7100214808(void*, void*) __asm__("Fn_7100214808");
Floats4f Fn_CurveVec4_Evaluate(void*, f32) __asm__("_ZNK9CurveVec48EvaluateEf");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
Floats4f Fn_memcpy(void*, void*, u64) __asm__("memcpy") NOCAPTURE;

struct Obj21325C {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x90];
 f32 mUnkC8;  // 0xC8
 f32 mUnkCC;  // 0xCC
 f32 mUnkD0;  // 0xD0
};

u64 Fn_710021325C(Obj21325C* self, u8* a1, u64 a2, u8* a3, f32 f0, f32 f1, f32 f2) __asm__("Fn_710021325C");

// 0x710021325C
u64 Fn_710021325C(Obj21325C* self, u8* a1, u64 a2, u8* a3, f32 f0, f32 f1, f32 f2) {
 alignas(16) u8 frame[0x40];
 u64 v0 = self->mUnk30;
 u32 v1 = (u32)At<u8>((void*)v0, 0xC);
 u64 m295;
 if (v1 == 0) {
  f32 v2 = self->mUnkC8;
  At<u8>(a3, 0x60) = 0x1;
  f32 v3 = At<f32>(a3, 0x6C);
  f32 v4 = At<f32>(a3, 0x70);
  At<f32>(a3, 0xA4) = v2;
  f32 v5 = At<f32>(a3, 0x74);
  f32 v6 = At<f32>(a3, 0x78);
  f32 t0 = v2 * v3;
  f32 t1 = v2 * v4;
  f32 t2 = v2 * v5;
  At<f32>(a3, 0x7C) = t0;
  At<f32>(a3, 0x80) = t1;
  At<f32>(a3, 0x84) = t2;
  At<f32>(a3, 0x88) = v6;
  m295 = (u64)(u64)self;
 } else {
  u32 v7 = (u32)(s8)At<u8>(a3, 0x68);
  u64 m288;
  if (v7 > 0x3u) {
   m288 = (u64)(u64)self;
  } else {
   u64 m280;
   switch (v7) {
   case 3:
    {
     f32 v8 = self->mUnkD0;
     f32 r0 = Fn_EvaluateCurveRaw((u8*)v0 + 0x20, 0x0, v8);
     u32 v9 = (u32)(s8)At<u8>((void*)v0, 0x4A);
     f32 m22;
     if (v9 == 0x1u) {
      f32 v10 = At<f32>((void*)v0, 0x40);
      f32 v11 = At<f32>((void*)v0, 0x44);
      f32 t3 = v10 - r0;
      f32 t4 = (t3 >= 0.0f) ? v10 : r0;
      f32 t5 = t4 - v11;
      f32 t6 = (t5 >= 0.0f) ? v11 : t4;
      m22 = t6;
     } else {
      f32 m16;
      if (v9 == 0x2u) {
       f32 v12 = At<f32>((void*)v0, 0x40);
       f32 v13 = At<f32>((void*)v0, 0x44);
       f32 t7 = v13 - v12;
       f32 m10;
       if (!(t7 > 0.0f)) {
        m10 = v12;
       } else {
        f32 t8 = v13 + 1.1920928955078125e-07f;
        f32 m5;
        if (r0 > t8) {
         f32 t9 = r0 - v13;
         f32 t10 = t9 / t7;
         u32 t11 = (u32)(t10 != t10 ? 0 : t10 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t10 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t10);
         u32 t12 = (u32)(t11 + 0x1u);
         f32 t13 = (f32)(s32)t12;
         f32 t14 = __builtin_elementwise_fma(-(t7), t13, r0);
         m5 = t14;
        } else {
         f32 t15 = v12 + -1.1920928955078125e-07f;
         f32 m1;
         if (!(r0 < t15)) {
          m1 = r0;
         } else {
          f32 t16 = r0 - v12;
          f32 t17 = t16 / t7;
          u32 t18 = (u32)(t17 != t17 ? 0 : t17 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t17 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t17);
          u32 t19 = (u32)(((s32)(t18 - 0x0u) < 0) ? -t18 : t18);
          u32 t20 = (u32)(t19 + 0x1u);
          f32 t21 = (f32)(s32)t20;
          f32 t22 = __builtin_elementwise_fma(t7, t21, r0);
          m1 = t22;
         }
         m5 = m1;
        }
        m10 = m5;
       }
       m16 = m10;
      } else {
       m16 = r0;
      }
      m22 = m16;
     }
     u64 v14 = self->mUnk30;
     f32 r1 = Fn_EvaluateCurveRaw((u8*)v14 + 0x50, 0x0, v8);
     u32 v15 = (u32)(s8)At<u8>((void*)v14, 0x7A);
     f32 m41;
     if (v15 == 0x1u) {
      f32 v16 = At<f32>((void*)v14, 0x70);
      f32 v17 = At<f32>((void*)v14, 0x74);
      f32 t23 = v16 - r1;
      f32 t24 = (t23 >= 0.0f) ? v16 : r1;
      f32 t25 = t24 - v17;
      f32 t26 = (t25 >= 0.0f) ? v17 : t24;
      m41 = t26;
     } else {
      f32 m36;
      if (v15 == 0x2u) {
       f32 v18 = At<f32>((void*)v14, 0x70);
       f32 v19 = At<f32>((void*)v14, 0x74);
       f32 t27 = v19 - v18;
       f32 m31;
       if (!(t27 > 0.0f)) {
        m31 = v18;
       } else {
        f32 t28 = v19 + 1.1920928955078125e-07f;
        f32 m27;
        if (r1 > t28) {
         f32 t29 = r1 - v19;
         f32 t30 = t29 / t27;
         u32 t31 = (u32)(t30 != t30 ? 0 : t30 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t30 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t30);
         u32 t32 = (u32)(t31 + 0x1u);
         f32 t33 = (f32)(s32)t32;
         f32 t34 = __builtin_elementwise_fma(-(t27), t33, r1);
         m27 = t34;
        } else {
         f32 t35 = v18 + -1.1920928955078125e-07f;
         f32 m24;
         if (!(r1 < t35)) {
          m24 = r1;
         } else {
          f32 t36 = r1 - v18;
          f32 t37 = t36 / t27;
          u32 t38 = (u32)(t37 != t37 ? 0 : t37 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t37 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t37);
          u32 t39 = (u32)(((s32)(t38 - 0x0u) < 0) ? -t38 : t38);
          u32 t40 = (u32)(t39 + 0x1u);
          f32 t41 = (f32)(s32)t40;
          f32 t42 = __builtin_elementwise_fma(t27, t41, r1);
          m24 = t42;
         }
         m27 = m24;
        }
        m31 = m27;
       }
       m36 = m31;
      } else {
       m36 = r1;
      }
      m41 = m36;
     }
     u64 v20 = self->mUnk30;
     u32 v21 = (u32)At<u8>((void*)v20, 0x80);
     new ((frame + 0x10)) Result(Fn_7100214190(a2, (u64)v21, m22, m41, JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5)));
     At<u8>(a3, 0x60) = 0x1;
     Floats4f r3 = Fn_memcpy((u8*)a3 + 0xA8, (frame + 0x10), 0x24);
     f32 v22 = At<f32>(frame, 0x1C);
     u32 m50;
     f32 m49;
     if (!(v22 == 0.0f)) {
      m50 = 0x0;
      m49 = v22;
     } else {
      f32 v23 = At<f32>(frame, 0x20);
      u32 m48;
      f32 m47;
      if (!(v23 == 0.0f)) {
       m48 = 0x0;
       m47 = v23;
      } else {
       f32 v24 = At<f32>(frame, 0x24);
       u32 m46;
       f32 m45;
       if (v24 == 0.0f) {
        f32 v25 = At<f32>(frame, 0x28);
        u32 t43 = (u32)((v25 == 1.0f) ? 1 : 0);
        m46 = t43;
        m45 = v25;
       } else {
        m46 = 0x0;
        m45 = v24;
       }
       m48 = m46;
       m47 = m45;
      }
      m50 = m48;
      m49 = m47;
     }
     u32 v26 = (u32)At<u8>(a3, 0x10C);
     u32 t44 = (u32)(v26 & 0xFEu);
     u32 t45 = (u32)(t44 | m50);
     At<u8>(a3, 0x10C) = (u8)t45;
     Floats3f r4 = Fn_710012C990((u8*)a3 + 0x68);
     f32 v27 = self->mUnkD0;
     u64 v28 = self->mUnk30;
     f32 r5 = Fn_EvaluateCurveRaw((u8*)v28 + 0x90, 0x0, v27);
     u32 v29 = (u32)(s8)At<u8>((void*)v28, 0xBA);
     f32 m73;
     if (v29 == 0x1u) {
      f32 v30 = At<f32>((void*)v28, 0xB0);
      f32 v31 = At<f32>((void*)v28, 0xB4);
      f32 t46 = v30 - r5;
      f32 t47 = (t46 >= 0.0f) ? v30 : r5;
      f32 t48 = t47 - v31;
      f32 t49 = (t48 >= 0.0f) ? v31 : t47;
      m73 = t49;
     } else {
      f32 m67;
      if (v29 == 0x2u) {
       f32 v32 = At<f32>((void*)v28, 0xB0);
       f32 v33 = At<f32>((void*)v28, 0xB4);
       f32 t50 = v33 - v32;
       f32 m61;
       if (!(t50 > 0.0f)) {
        m61 = v32;
       } else {
        f32 t51 = v33 + 1.1920928955078125e-07f;
        f32 m56;
        if (r5 > t51) {
         f32 t52 = r5 - v33;
         f32 t53 = t52 / t50;
         u32 t54 = (u32)(t53 != t53 ? 0 : t53 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t53 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t53);
         u32 t55 = (u32)(t54 + 0x1u);
         f32 t56 = (f32)(s32)t55;
         f32 t57 = __builtin_elementwise_fma(-(t50), t56, r5);
         m56 = t57;
        } else {
         f32 t58 = v32 + -1.1920928955078125e-07f;
         f32 m52;
         if (!(r5 < t58)) {
          m52 = r5;
         } else {
          f32 t59 = r5 - v32;
          f32 t60 = t59 / t50;
          u32 t61 = (u32)(t60 != t60 ? 0 : t60 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t60 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t60);
          u32 t62 = (u32)(((s32)(t61 - 0x0u) < 0) ? -t61 : t61);
          u32 t63 = (u32)(t62 + 0x1u);
          f32 t64 = (f32)(s32)t63;
          f32 t65 = __builtin_elementwise_fma(t50, t64, r5);
          m52 = t65;
         }
         m56 = m52;
        }
        m61 = m56;
       }
       m67 = m61;
      } else {
       m67 = r5;
      }
      m73 = m67;
     }
     u64 v34 = self->mUnk30;
     f32 r6 = Fn_EvaluateCurveRaw((u8*)v34 + 0xC0, 0x0, v27);
     u32 v35 = (u32)(s8)At<u8>((void*)v34, 0xEA);
     f32 m91;
     if (v35 == 0x1u) {
      f32 v36 = At<f32>((void*)v34, 0xE0);
      f32 v37 = At<f32>((void*)v34, 0xE4);
      f32 t66 = v36 - r6;
      f32 t67 = (t66 >= 0.0f) ? v36 : r6;
      f32 t68 = t67 - v37;
      f32 t69 = (t68 >= 0.0f) ? v37 : t67;
      m91 = t69;
     } else {
      f32 m86;
      if (v35 == 0x2u) {
       f32 v38 = At<f32>((void*)v34, 0xE0);
       f32 v39 = At<f32>((void*)v34, 0xE4);
       f32 t70 = v39 - v38;
       f32 m82;
       if (!(t70 > 0.0f)) {
        m82 = v38;
       } else {
        f32 t71 = v39 + 1.1920928955078125e-07f;
        f32 m78;
        if (r6 > t71) {
         f32 t72 = r6 - v39;
         f32 t73 = t72 / t70;
         u32 t74 = (u32)(t73 != t73 ? 0 : t73 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t73 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t73);
         u32 t75 = (u32)(t74 + 0x1u);
         f32 t76 = (f32)(s32)t75;
         f32 t77 = __builtin_elementwise_fma(-(t70), t76, r6);
         m78 = t77;
        } else {
         f32 t78 = v38 + -1.1920928955078125e-07f;
         f32 m75;
         if (!(r6 < t78)) {
          m75 = r6;
         } else {
          f32 t79 = r6 - v38;
          f32 t80 = t79 / t70;
          u32 t81 = (u32)(t80 != t80 ? 0 : t80 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t80 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t80);
          u32 t82 = (u32)(((s32)(t81 - 0x0u) < 0) ? -t81 : t81);
          u32 t83 = (u32)(t82 + 0x1u);
          f32 t84 = (f32)(s32)t83;
          f32 t85 = __builtin_elementwise_fma(t70, t84, r6);
          m75 = t85;
         }
         m78 = m75;
        }
        m82 = m78;
       }
       m86 = m82;
      } else {
       m86 = r6;
      }
      m91 = m86;
     }
     f32 v40 = G_71013BEF24;
     f32 v41 = G_71013BEE04;
     f32 t86 = m73 * 0.5f;
     f32 t87 = m91 * 0.5f;
     f32 v42 = G_71013BE478;
     f32 t88 = t86 * v40;
     f32 t89 = t87 * v40;
     f32 t90 = t88 * v41;
     f32 t91 = t89 * v41;
     f32 t92 = __builtin_bit_cast(f32, (u32)(t90 != t90 ? 0 : t90 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t90 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t90));
     f32 t93 = __builtin_bit_cast(f32, (u32)(t91 != t91 ? 0 : t91 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t91 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t91));
     f32 t94 = (f32)__builtin_bit_cast(s32, t92);
     f32 t95 = __builtin_elementwise_fma(-(t94), v42, t88);
     f32 t96 = (f32)__builtin_bit_cast(s32, t93);
     f32 t97 = __builtin_elementwise_fma(-(t96), v42, t89);
     f32 t98 = t95 + v42;
     f32 t99 = t97 + v42;
     f32 t100 = (t95 < 0.0f) ? t98 : t95;
     f32 t101 = (t97 < 0.0f) ? t99 : t97;
     At<f32>(frame, 0x10) = t100;
     At<f32>(frame, 0x0) = t101;
     Floats4f r7 = Fn_710021461C((frame + 0x10), (frame + 0x0));
     At<f32>(a3, 0xD0) = r7.f1;
     At<u8>(a3, 0x60) = 0x1;
     u32 v43 = (u32)At<u8>(a3, 0x10C);
     At<f32>(a3, 0xCC) = r7.f0;
     At<f32>(a3, 0xD4) = r7.f2;
     u32 t102 = (u32)(v43 & 0xFFFFFFFDu);
     At<f32>(a3, 0xD8) = r7.f3;
     u32 t103 = (u32)(((r7.f1 == 1.0f) ? r7.f0 == 0.0f : 0) ? 0x2u : 0x0u);
     u32 t104 = (u32)(t102 | t103);
     At<u8>(a3, 0x10C) = (u8)t104;
     Floats3f r8 = Fn_710012C990((u8*)a3 + 0x68);
     f32 v44 = self->mUnkD0;
     u64 v45 = self->mUnk30;
     f32 r9 = Fn_EvaluateCurveRaw((u8*)v45 + 0xF8, 0x0, v44);
     u32 v46 = (u32)(s8)At<u8>((void*)v45, 0x122);
     f32 m112;
     if (v46 == 0x1u) {
      f32 v47 = At<f32>((void*)v45, 0x118);
      f32 t105 = v47 - r9;
      f32 v48 = At<f32>((void*)v45, 0x11C);
      f32 t106 = (t105 >= 0.0f) ? v47 : r9;
      f32 t107 = t106 - v48;
      f32 t108 = (t107 >= 0.0f) ? v48 : t106;
      m112 = t108;
     } else {
      f32 m107;
      if (v46 == 0x2u) {
       f32 v49 = At<f32>((void*)v45, 0x11C);
       f32 v50 = At<f32>((void*)v45, 0x118);
       f32 t109 = v49 - v50;
       f32 m103;
       if (!(t109 > 0.0f)) {
        m103 = v50;
       } else {
        f32 t110 = v49 + 1.1920928955078125e-07f;
        f32 m99;
        if (r9 > t110) {
         f32 t111 = r9 - v49;
         f32 t112 = t111 / t109;
         u32 t113 = (u32)(t112 != t112 ? 0 : t112 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t112 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t112);
         u32 t114 = (u32)(t113 + 0x1u);
         f32 t115 = (f32)(s32)t114;
         f32 t116 = __builtin_elementwise_fma(-(t109), t115, r9);
         m99 = t116;
        } else {
         f32 t117 = v50 + -1.1920928955078125e-07f;
         f32 m96;
         if (!(r9 < t117)) {
          m96 = r9;
         } else {
          f32 t118 = r9 - v50;
          f32 t119 = t118 / t109;
          u32 t120 = (u32)(t119 != t119 ? 0 : t119 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t119 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t119);
          u32 t121 = (u32)(((s32)(t120 - 0x0u) < 0) ? -t120 : t120);
          u32 t122 = (u32)(t121 + 0x1u);
          f32 t123 = (f32)(s32)t122;
          f32 t124 = __builtin_elementwise_fma(t109, t123, r9);
          m96 = t124;
         }
         m99 = m96;
        }
        m103 = m99;
       }
       m107 = m103;
      } else {
       m107 = r9;
      }
      m112 = m107;
     }
     f32 v51 = At<f32>(a3, 0x6C);
     f32 v52 = At<f32>(a3, 0x70);
     At<f32>(a3, 0xA4) = m112;
     f32 v53 = At<f32>(a3, 0x74);
     f32 v54 = At<f32>(a3, 0x78);
     At<u8>(a3, 0x60) = 0x1;
     f32 t125 = m112 * v52;
     At<f32>(a3, 0x88) = v54;
     f32 t126 = m112 * v51;
     f32 t127 = m112 * v53;
     At<f32>(a3, 0x80) = t125;
     At<f32>(a3, 0x7C) = t126;
     At<f32>(a3, 0x84) = t127;
     f32 v55 = self->mUnkD0;
     u64 v56 = self->mUnk30;
     f32 r10 = Fn_EvaluateCurveRaw((u8*)v56 + 0x138, 0x0, v55);
     u32 v57 = (u32)(s8)At<u8>((void*)v56, 0x162);
     f32 m133;
     if (v57 == 0x1u) {
      f32 v58 = At<f32>((void*)v56, 0x158);
      f32 t128 = v58 - r10;
      f32 v59 = At<f32>((void*)v56, 0x15C);
      f32 t129 = (t128 >= 0.0f) ? v58 : r10;
      f32 t130 = t129 - v59;
      f32 t131 = (t130 >= 0.0f) ? v59 : t129;
      m133 = t131;
     } else {
      f32 m128;
      if (v57 == 0x2u) {
       f32 v60 = At<f32>((void*)v56, 0x15C);
       f32 v61 = At<f32>((void*)v56, 0x158);
       f32 t132 = v60 - v61;
       f32 m124;
       if (!(t132 > 0.0f)) {
        m124 = v61;
       } else {
        f32 t133 = v60 + 1.1920928955078125e-07f;
        f32 m120;
        if (r10 > t133) {
         f32 t134 = r10 - v60;
         f32 t135 = t134 / t132;
         u32 t136 = (u32)(t135 != t135 ? 0 : t135 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t135 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t135);
         u32 t137 = (u32)(t136 + 0x1u);
         f32 t138 = (f32)(s32)t137;
         f32 t139 = __builtin_elementwise_fma(-(t132), t138, r10);
         m120 = t139;
        } else {
         f32 t140 = v61 + -1.1920928955078125e-07f;
         f32 m117;
         if (!(r10 < t140)) {
          m117 = r10;
         } else {
          f32 t141 = r10 - v61;
          f32 t142 = t141 / t132;
          u32 t143 = (u32)(t142 != t142 ? 0 : t142 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t142 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t142);
          u32 t144 = (u32)(((s32)(t143 - 0x0u) < 0) ? -t143 : t143);
          u32 t145 = (u32)(t144 + 0x1u);
          f32 t146 = (f32)(s32)t145;
          f32 t147 = __builtin_elementwise_fma(t132, t146, r10);
          m117 = t147;
         }
         m120 = m117;
        }
        m124 = m120;
       }
       m128 = m124;
      } else {
       m128 = r10;
      }
      m133 = m128;
     }
     u64 v62 = self->mUnk30;
     f32 t148 = 0.0f - m133;
     f32 t149 = (t148 >= 0.0f) ? 0.0f : m133;
     f32 t150 = t149 + -1.0f;
     f32 t151 = (t150 >= 0.0f) ? 1.0f : t149;
     Floats4f r11 = Fn_CurveVec4_Evaluate((u8*)v62 + 0x168, t151);
     u64 xj11_0 = JUNK_X(0);
     f32 v63 = At<f32>(a3, 0xA4);
     At<f32>(a3, 0x6C) = r11.f0;
     At<f32>(a3, 0x70) = r11.f1;
     f32 t152 = r11.f0 * v63;
     At<f32>(a3, 0x74) = r11.f2;
     f32 t153 = v63 * r11.f1;
     f32 t154 = v63 * r11.f2;
     At<u8>(a3, 0x60) = 0x1;
     At<f32>(a3, 0x78) = r11.f3;
     At<f32>(a3, 0x88) = r11.f3;
     At<f32>(a3, 0x7C) = t152;
     At<f32>(a3, 0x80) = t153;
     At<f32>(a3, 0x84) = t154;
     m280 = xj11_0;
    }
    break;
   case 1:
    {
     f32 v64 = self->mUnkD0;
     f32 r12 = Fn_EvaluateCurveRaw((u8*)v0 + 0x20, 0x0, v64);
     u32 v65 = (u32)(s8)At<u8>((void*)v0, 0x4A);
     f32 m160;
     if (v65 == 0x1u) {
      f32 v66 = At<f32>((void*)v0, 0x40);
      f32 v67 = At<f32>((void*)v0, 0x44);
      f32 t155 = v66 - r12;
      f32 t156 = (t155 >= 0.0f) ? v66 : r12;
      f32 t157 = t156 - v67;
      f32 t158 = (t157 >= 0.0f) ? v67 : t156;
      m160 = t158;
     } else {
      f32 m154;
      if (v65 == 0x2u) {
       f32 v68 = At<f32>((void*)v0, 0x40);
       f32 v69 = At<f32>((void*)v0, 0x44);
       f32 t159 = v69 - v68;
       f32 m148;
       if (!(t159 > 0.0f)) {
        m148 = v68;
       } else {
        f32 t160 = v69 + 1.1920928955078125e-07f;
        f32 m143;
        if (r12 > t160) {
         f32 t161 = r12 - v69;
         f32 t162 = t161 / t159;
         u32 t163 = (u32)(t162 != t162 ? 0 : t162 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t162 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t162);
         u32 t164 = (u32)(t163 + 0x1u);
         f32 t165 = (f32)(s32)t164;
         f32 t166 = __builtin_elementwise_fma(-(t159), t165, r12);
         m143 = t166;
        } else {
         f32 t167 = v68 + -1.1920928955078125e-07f;
         f32 m139;
         if (!(r12 < t167)) {
          m139 = r12;
         } else {
          f32 t168 = r12 - v68;
          f32 t169 = t168 / t159;
          u32 t170 = (u32)(t169 != t169 ? 0 : t169 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t169 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t169);
          u32 t171 = (u32)(((s32)(t170 - 0x0u) < 0) ? -t170 : t170);
          u32 t172 = (u32)(t171 + 0x1u);
          f32 t173 = (f32)(s32)t172;
          f32 t174 = __builtin_elementwise_fma(t159, t173, r12);
          m139 = t174;
         }
         m143 = m139;
        }
        m148 = m143;
       }
       m154 = m148;
      } else {
       m154 = r12;
      }
      m160 = m154;
     }
     u64 v70 = self->mUnk30;
     f32 r13 = Fn_EvaluateCurveRaw((u8*)v70 + 0x50, 0x0, v64);
     u32 v71 = (u32)(s8)At<u8>((void*)v70, 0x7A);
     f32 m179;
     if (v71 == 0x1u) {
      f32 v72 = At<f32>((void*)v70, 0x70);
      f32 v73 = At<f32>((void*)v70, 0x74);
      f32 t175 = v72 - r13;
      f32 t176 = (t175 >= 0.0f) ? v72 : r13;
      f32 t177 = t176 - v73;
      f32 t178 = (t177 >= 0.0f) ? v73 : t176;
      m179 = t178;
     } else {
      f32 m174;
      if (v71 == 0x2u) {
       f32 v74 = At<f32>((void*)v70, 0x70);
       f32 v75 = At<f32>((void*)v70, 0x74);
       f32 t179 = v75 - v74;
       f32 m169;
       if (!(t179 > 0.0f)) {
        m169 = v74;
       } else {
        f32 t180 = v75 + 1.1920928955078125e-07f;
        f32 m165;
        if (r13 > t180) {
         f32 t181 = r13 - v75;
         f32 t182 = t181 / t179;
         u32 t183 = (u32)(t182 != t182 ? 0 : t182 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t182 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t182);
         u32 t184 = (u32)(t183 + 0x1u);
         f32 t185 = (f32)(s32)t184;
         f32 t186 = __builtin_elementwise_fma(-(t179), t185, r13);
         m165 = t186;
        } else {
         f32 t187 = v74 + -1.1920928955078125e-07f;
         f32 m162;
         if (!(r13 < t187)) {
          m162 = r13;
         } else {
          f32 t188 = r13 - v74;
          f32 t189 = t188 / t179;
          u32 t190 = (u32)(t189 != t189 ? 0 : t189 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t189 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t189);
          u32 t191 = (u32)(((s32)(t190 - 0x0u) < 0) ? -t190 : t190);
          u32 t192 = (u32)(t191 + 0x1u);
          f32 t193 = (f32)(s32)t192;
          f32 t194 = __builtin_elementwise_fma(t179, t193, r13);
          m162 = t194;
         }
         m165 = m162;
        }
        m169 = m165;
       }
       m174 = m169;
      } else {
       m174 = r13;
      }
      m179 = m174;
     }
     u64 v76 = self->mUnk30;
     u32 v77 = (u32)At<u8>((void*)v76, 0x80);
     new ((frame + 0x10)) Result(Fn_7100214190(a2, (u64)v77, m160, m179, JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5)));
     At<u8>(a3, 0x60) = 0x1;
     Floats4f r15 = Fn_memcpy((u8*)a3 + 0xA8, (frame + 0x10), 0x24);
     f32 v78 = At<f32>(frame, 0x1C);
     u32 m191;
     f32 m189;
     if (!(v78 == 0.0f)) {
      m191 = 0x0;
      m189 = v78;
     } else {
      f32 v79 = At<f32>(frame, 0x20);
      u32 m188;
      f32 m186;
      if (!(v79 == 0.0f)) {
       m188 = 0x0;
       m186 = v79;
      } else {
       f32 v80 = At<f32>(frame, 0x24);
       u32 m185;
       f32 m183;
       if (v80 == 0.0f) {
        f32 v81 = At<f32>(frame, 0x28);
        u32 t195 = (u32)((v81 == 1.0f) ? 1 : 0);
        m185 = t195;
        m183 = v81;
       } else {
        m185 = 0x0;
        m183 = v80;
       }
       m188 = m185;
       m186 = m183;
      }
      m191 = m188;
      m189 = m186;
     }
     u32 v82 = (u32)At<u8>(a3, 0x10C);
     u32 t196 = (u32)(v82 & 0xFEu);
     u32 t197 = (u32)(t196 | m191);
     At<u8>(a3, 0x10C) = (u8)t197;
     Floats3f r16 = Fn_710012C990((u8*)a3 + 0x68);
     f32 v83 = self->mUnkD0;
     u64 v84 = self->mUnk30;
     f32 r17 = Fn_EvaluateCurveRaw((u8*)v84 + 0xF8, 0x0, v83);
     u32 v85 = (u32)(s8)At<u8>((void*)v84, 0x122);
     f32 m208;
     if (v85 == 0x1u) {
      f32 v86 = At<f32>((void*)v84, 0x118);
      f32 v87 = At<f32>((void*)v84, 0x11C);
      f32 t198 = v86 - r17;
      f32 t199 = (t198 >= 0.0f) ? v86 : r17;
      f32 t200 = t199 - v87;
      f32 t201 = (t200 >= 0.0f) ? v87 : t199;
      m208 = t201;
     } else {
      f32 m203;
      if (v85 == 0x2u) {
       f32 v88 = At<f32>((void*)v84, 0x11C);
       f32 v89 = At<f32>((void*)v84, 0x118);
       f32 t202 = v88 - v89;
       f32 m199;
       if (!(t202 > 0.0f)) {
        m199 = v89;
       } else {
        f32 t203 = v88 + 1.1920928955078125e-07f;
        f32 m195;
        if (r17 > t203) {
         f32 t204 = r17 - v88;
         f32 t205 = t204 / t202;
         u32 t206 = (u32)(t205 != t205 ? 0 : t205 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t205 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t205);
         u32 t207 = (u32)(t206 + 0x1u);
         f32 t208 = (f32)(s32)t207;
         f32 t209 = __builtin_elementwise_fma(-(t202), t208, r17);
         m195 = t209;
        } else {
         f32 t210 = v89 + -1.1920928955078125e-07f;
         f32 m192;
         if (!(r17 < t210)) {
          m192 = r17;
         } else {
          f32 t211 = r17 - v89;
          f32 t212 = t211 / t202;
          u32 t213 = (u32)(t212 != t212 ? 0 : t212 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t212 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t212);
          u32 t214 = (u32)(((s32)(t213 - 0x0u) < 0) ? -t213 : t213);
          u32 t215 = (u32)(t214 + 0x1u);
          f32 t216 = (f32)(s32)t215;
          f32 t217 = __builtin_elementwise_fma(t202, t216, r17);
          m192 = t217;
         }
         m195 = m192;
        }
        m199 = m195;
       }
       m203 = m199;
      } else {
       m203 = r17;
      }
      m208 = m203;
     }
     f32 v90 = At<f32>(a3, 0x6C);
     f32 v91 = At<f32>(a3, 0x70);
     At<f32>(a3, 0xA4) = m208;
     f32 v92 = At<f32>(a3, 0x74);
     f32 v93 = At<f32>(a3, 0x78);
     At<u8>(a3, 0x60) = 0x1;
     f32 t218 = m208 * v91;
     f32 t219 = m208 * v90;
     f32 t220 = m208 * v92;
     At<f32>(a3, 0x7C) = t219;
     At<f32>(a3, 0x80) = t218;
     At<f32>(a3, 0x84) = t220;
     At<f32>(a3, 0x88) = v93;
     f32 v94 = self->mUnkD0;
     u64 v95 = self->mUnk30;
     f32 r18 = Fn_EvaluateCurveRaw((u8*)v95 + 0x138, 0x0, v94);
     u32 v96 = (u32)(s8)At<u8>((void*)v95, 0x162);
     f32 m229;
     if (v96 == 0x1u) {
      f32 v97 = At<f32>((void*)v95, 0x158);
      f32 t221 = v97 - r18;
      f32 v98 = At<f32>((void*)v95, 0x15C);
      f32 t222 = (t221 >= 0.0f) ? v97 : r18;
      f32 t223 = t222 - v98;
      f32 t224 = (t223 >= 0.0f) ? v98 : t222;
      m229 = t224;
     } else {
      f32 m224;
      if (v96 == 0x2u) {
       f32 v99 = At<f32>((void*)v95, 0x15C);
       f32 v100 = At<f32>((void*)v95, 0x158);
       f32 t225 = v99 - v100;
       f32 m220;
       if (!(t225 > 0.0f)) {
        m220 = v100;
       } else {
        f32 t226 = v99 + 1.1920928955078125e-07f;
        f32 m216;
        if (r18 > t226) {
         f32 t227 = r18 - v99;
         f32 t228 = t227 / t225;
         u32 t229 = (u32)(t228 != t228 ? 0 : t228 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t228 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t228);
         u32 t230 = (u32)(t229 + 0x1u);
         f32 t231 = (f32)(s32)t230;
         f32 t232 = __builtin_elementwise_fma(-(t225), t231, r18);
         m216 = t232;
        } else {
         f32 t233 = v100 + -1.1920928955078125e-07f;
         f32 m213;
         if (!(r18 < t233)) {
          m213 = r18;
         } else {
          f32 t234 = r18 - v100;
          f32 t235 = t234 / t225;
          u32 t236 = (u32)(t235 != t235 ? 0 : t235 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t235 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t235);
          u32 t237 = (u32)(((s32)(t236 - 0x0u) < 0) ? -t236 : t236);
          u32 t238 = (u32)(t237 + 0x1u);
          f32 t239 = (f32)(s32)t238;
          f32 t240 = __builtin_elementwise_fma(t225, t239, r18);
          m213 = t240;
         }
         m216 = m213;
        }
        m220 = m216;
       }
       m224 = m220;
      } else {
       m224 = r18;
      }
      m229 = m224;
     }
     u64 v101 = self->mUnk30;
     f32 t241 = 0.0f - m229;
     f32 t242 = (t241 >= 0.0f) ? 0.0f : m229;
     f32 t243 = t242 + -1.0f;
     f32 t244 = (t243 >= 0.0f) ? 1.0f : t242;
     Floats4f r19 = Fn_CurveVec4_Evaluate((u8*)v101 + 0x168, t244);
     u64 xj19_0 = JUNK_X(0);
     f32 v102 = At<f32>(a3, 0xA4);
     At<f32>(a3, 0x6C) = r19.f0;
     At<f32>(a3, 0x70) = r19.f1;
     At<u8>(a3, 0x60) = 0x1;
     f32 t245 = r19.f0 * v102;
     f32 t246 = v102 * r19.f1;
     f32 t247 = v102 * r19.f2;
     At<f32>(a3, 0x74) = r19.f2;
     At<f32>(a3, 0x78) = r19.f3;
     At<f32>(a3, 0x7C) = t245;
     At<f32>(a3, 0x80) = t246;
     At<f32>(a3, 0x84) = t247;
     At<f32>(a3, 0x88) = r19.f3;
     m280 = xj19_0;
    }
    break;
   case 0:
    {
     f32 v103 = self->mUnkD0;
     f32 r20 = Fn_EvaluateCurveRaw((u8*)v0 + 0xF8, 0x0, v103);
     u32 v104 = (u32)(s8)At<u8>((void*)v0, 0x122);
     f32 m250;
     if (v104 == 0x1u) {
      f32 v105 = At<f32>((void*)v0, 0x118);
      f32 v106 = At<f32>((void*)v0, 0x11C);
      f32 t248 = v105 - r20;
      f32 t249 = (t248 >= 0.0f) ? v105 : r20;
      f32 t250 = t249 - v106;
      f32 t251 = (t250 >= 0.0f) ? v106 : t249;
      m250 = t251;
     } else {
      f32 m245;
      if (v104 != 0x2u) {
       m245 = r20;
      } else {
       f32 v107 = At<f32>((void*)v0, 0x11C);
       f32 v108 = At<f32>((void*)v0, 0x118);
       f32 t252 = v107 - v108;
       f32 m241;
       if (!(t252 > 0.0f)) {
        m241 = v108;
       } else {
        f32 t253 = v107 + 1.1920928955078125e-07f;
        f32 m237;
        if (r20 > t253) {
         f32 t254 = r20 - v107;
         f32 t255 = t254 / t252;
         u32 t256 = (u32)(t255 != t255 ? 0 : t255 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t255 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t255);
         u32 t257 = (u32)(t256 + 0x1u);
         f32 t258 = (f32)(s32)t257;
         f32 t259 = __builtin_elementwise_fma(-(t252), t258, r20);
         m237 = t259;
        } else {
         f32 t260 = v108 + -1.1920928955078125e-07f;
         f32 m234;
         if (!(r20 < t260)) {
          m234 = r20;
         } else {
          f32 t261 = r20 - v108;
          f32 t262 = t261 / t252;
          u32 t263 = (u32)(t262 != t262 ? 0 : t262 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t262 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t262);
          u32 t264 = (u32)(((s32)(t263 - 0x0u) < 0) ? -t263 : t263);
          u32 t265 = (u32)(t264 + 0x1u);
          f32 t266 = (f32)(s32)t265;
          f32 t267 = __builtin_elementwise_fma(t252, t266, r20);
          m234 = t267;
         }
         m237 = m234;
        }
        m241 = m237;
       }
       m245 = m241;
      }
      m250 = m245;
     }
     f32 v109 = At<f32>(a3, 0x6C);
     f32 v110 = At<f32>(a3, 0x70);
     At<f32>(a3, 0xA4) = m250;
     f32 v111 = At<f32>(a3, 0x74);
     f32 v112 = At<f32>(a3, 0x78);
     At<u8>(a3, 0x60) = 0x1;
     f32 t268 = m250 * v110;
     f32 t269 = m250 * v109;
     f32 t270 = m250 * v111;
     At<f32>(a3, 0x7C) = t269;
     At<f32>(a3, 0x80) = t268;
     At<f32>(a3, 0x84) = t270;
     At<f32>(a3, 0x88) = v112;
     f32 v113 = self->mUnkD0;
     u64 v114 = self->mUnk30;
     f32 r21 = Fn_EvaluateCurveRaw((u8*)v114 + 0x138, 0x0, v113);
     u32 v115 = (u32)(s8)At<u8>((void*)v114, 0x162);
     f32 m271;
     if (v115 == 0x1u) {
      f32 v116 = At<f32>((void*)v114, 0x158);
      f32 t271 = v116 - r21;
      f32 v117 = At<f32>((void*)v114, 0x15C);
      f32 t272 = (t271 >= 0.0f) ? v116 : r21;
      f32 t273 = t272 - v117;
      f32 t274 = (t273 >= 0.0f) ? v117 : t272;
      m271 = t274;
     } else {
      f32 m266;
      if (v115 == 0x2u) {
       f32 v118 = At<f32>((void*)v114, 0x15C);
       f32 v119 = At<f32>((void*)v114, 0x158);
       f32 t275 = v118 - v119;
       f32 m262;
       if (!(t275 > 0.0f)) {
        m262 = v119;
       } else {
        f32 t276 = v118 + 1.1920928955078125e-07f;
        f32 m258;
        if (r21 > t276) {
         f32 t277 = r21 - v118;
         f32 t278 = t277 / t275;
         u32 t279 = (u32)(t278 != t278 ? 0 : t278 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t278 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t278);
         u32 t280 = (u32)(t279 + 0x1u);
         f32 t281 = (f32)(s32)t280;
         f32 t282 = __builtin_elementwise_fma(-(t275), t281, r21);
         m258 = t282;
        } else {
         f32 t283 = v119 + -1.1920928955078125e-07f;
         f32 m255;
         if (!(r21 < t283)) {
          m255 = r21;
         } else {
          f32 t284 = r21 - v119;
          f32 t285 = t284 / t275;
          u32 t286 = (u32)(t285 != t285 ? 0 : t285 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t285 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t285);
          u32 t287 = (u32)(((s32)(t286 - 0x0u) < 0) ? -t286 : t286);
          u32 t288 = (u32)(t287 + 0x1u);
          f32 t289 = (f32)(s32)t288;
          f32 t290 = __builtin_elementwise_fma(t275, t289, r21);
          m255 = t290;
         }
         m258 = m255;
        }
        m262 = m258;
       }
       m266 = m262;
      } else {
       m266 = r21;
      }
      m271 = m266;
     }
     u64 v120 = self->mUnk30;
     f32 t291 = 0.0f - m271;
     f32 t292 = (t291 >= 0.0f) ? 0.0f : m271;
     f32 t293 = t292 + -1.0f;
     f32 t294 = (t293 >= 0.0f) ? 1.0f : t292;
     Floats4f r22 = Fn_CurveVec4_Evaluate((u8*)v120 + 0x168, t294);
     u64 xj22_0 = JUNK_X(0);
     f32 v121 = At<f32>(a3, 0xA4);
     At<f32>(a3, 0x6C) = r22.f0;
     At<f32>(a3, 0x70) = r22.f1;
     At<u8>(a3, 0x60) = 0x1;
     f32 t295 = r22.f0 * v121;
     f32 t296 = v121 * r22.f1;
     f32 t297 = v121 * r22.f2;
     At<f32>(a3, 0x74) = r22.f2;
     At<f32>(a3, 0x78) = r22.f3;
     At<f32>(a3, 0x7C) = t295;
     At<f32>(a3, 0x80) = t296;
     At<f32>(a3, 0x84) = t297;
     At<f32>(a3, 0x88) = r22.f3;
     m280 = xj22_0;
    }
    break;
   case 2:
    {
     Floats3f r23 = Fn_71002147A8(self, a3);
     u64 r24 = Fn_7100214808(self, a3);
     m280 = r24;
    }
    break;
   }
   m288 = m280;
  }
  m295 = m288;
 }
 f32 v122 = At<f32>(a3, 0xA4);
 f32 v123 = At<f32>((void*)v0, 0x380);
 [[gnu::nodebug]] f32 t298 = v122 * v123;
 f32 v124 = self->mUnkCC;
 At<u8>(a3, 0x60) = 0x1;
 [[gnu::nodebug]] f32 t299 = t298 * v124;
 f32 v125 = At<f32>(a3, 0x6C);
 f32 v126 = At<f32>(a3, 0x70);
 f32 v127 = At<f32>(a3, 0x74);
 f32 v128 = At<f32>(a3, 0x78);
 At<f32>(a3, 0xA4) = t299;
 [[gnu::nodebug]] f32 t300 = t299 * v125;
 [[gnu::nodebug]] f32 t301 = t299 * v126;
 [[gnu::nodebug]] f32 t302 = t299 * v127;
 At<f32>(a3, 0x7C) = t300;
 At<f32>(a3, 0x80) = t301;
 At<f32>(a3, 0x84) = t302;
 At<f32>(a3, 0x88) = v128;
 u64 v129 = self->mUnk30;
 u32 v130 = At<u32>((void*)v129, 0x2D8);
 u64 m303;
 [[gnu::nodebug]] f32 m299;
 [[gnu::nodebug]] f32 m300;
 [[gnu::nodebug]] f32 m301;
 [[gnu::nodebug]] f32 m302;
 if (v130 == 0) {
  m303 = m295;
  m299 = t302;
  m300 = t300;
  m301 = t301;
  m302 = v127;
 } else {
  u64 v131 = self->mUnk20;
  u64 v132 = At<u64>((void*)v131, 0x38);
  u64 v133 = At<u64>((void*)v132, 0x3C);
  u32 v134 = At<u32>((void*)v132, 0x44);
  At<u64>(frame, 0x0) = v133;
  At<u32>(frame, 0x8) = v134;
  u64 t303 = (u64)(a1) + 0x6F0298ull;
  u64 v135 = At<u64>((void*)t303, 0x0);
  u64 v136 = At<u64>((void*)v135, 0x8);
  u64 v137 = At<u64>((void*)v136, 0x188);
  u64 m297;
  if (v137 != 0) {
   m297 = (u64)((u64)v137 + 0x18);
  } else {
   u64 v138 = At<u64>((void*)v136, 0x190);
   u64 t304 = (u64)((v138 == 0x0ull) ? (u64)((u64)v136 + 0x8) : (u64)((u64)v138 + 0x18));
   m297 = t304;
  }
  u32 v139 = At<u32>((void*)m297, 0x0);
  u64 t305 = (u64)((u64)v139 & 0x1FFFFull);
  u64 t306 = (u64)((u64)(u64)a1 + (t305 << 4));
  u64 t307 = (u64)((u8*)t306) + 0x570160ull;
  u64 v140 = At<u64>((void*)t307, 0x0);
  u64 v141 = At<u64>((void*)v140, 0x38);
  new ((frame + 0x10)) Result(Fn_71000A7D0C(v135, t302, t300));
  u64 v142 = At<u64>((void*)v141, 0x0);
  u64 v143 = At<u64>((void*)v141, 0x8);
  u64 v144 = At<u64>((void*)v141, 0x10);
  u64 v145 = At<u64>((void*)v141, 0x18);
  u64 v146 = At<u64>(frame, 0x10);
  u64 v147 = At<u64>(frame, 0x18);
  u64 v148 = At<u64>(frame, 0x20);
  u64 v149 = At<u64>(frame, 0x28);
  [[gnu::nodebug]] v4f t308 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v146), vcreate_u64(v147))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v142), vcreate_u64(v143))), 0);
  u64 v150 = At<u64>((void*)v141, 0x20);
  u64 v151 = At<u64>((void*)v141, 0x28);
  [[gnu::nodebug]] v4f t309 = vfmaq_laneq_f32(t308, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v148), vcreate_u64(v149))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v142), vcreate_u64(v143))), 1);
  [[gnu::nodebug]] v4f t310 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v146), vcreate_u64(v147))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v144), vcreate_u64(v145))), 0);
  [[gnu::nodebug]] v4f t311 = vfmaq_laneq_f32(t310, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v148), vcreate_u64(v149))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v144), vcreate_u64(v145))), 1);
  [[gnu::nodebug]] v4f t312 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v146), vcreate_u64(v147))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v150), vcreate_u64(v151))), 0);
  [[gnu::nodebug]] v4f t313 = vfmaq_laneq_f32(t312, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v148), vcreate_u64(v149))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v150), vcreate_u64(v151))), 1);
  u64 v152 = At<u64>(frame, 0x30);
  u64 v153 = At<u64>(frame, 0x38);
  [[gnu::nodebug]] v4f t314 = vfmaq_laneq_f32(t309, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v152), vcreate_u64(v153))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v142), vcreate_u64(v143))), 2);
  v4f t315 = vfmaq_laneq_f32(t311, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v152), vcreate_u64(v153))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v144), vcreate_u64(v145))), 2);
  v4f t316 = vfmaq_laneq_f32(t313, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v152), vcreate_u64(v153))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v150), vcreate_u64(v151))), 2);
  v4f t317 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v142), vcreate_u64(v143))), t314);
  v4f t318 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v144), vcreate_u64(v145))), t315);
  v4f t319 = vuzp2q_f32(t317, t318);
  v4f t320 = vuzp2q_f32(t319, t317);
  v4f t321 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v150), vcreate_u64(v151))), t316);
  At<f32>(frame, 0x18) = vgetq_lane_f32(t321, 3);
  At<f64>(frame, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t320), 0);
  f32 r26 = Fn_7100213F60((u8*)v0 + 0x2A8, (frame + 0x0), (frame + 0x10), vgetq_lane_f32(t320, 0));
  u64 xj26_0 = JUNK_X(0);
  f32 v154 = At<f32>(a3, 0xA4);
  At<u8>(a3, 0x60) = 0x1;
  f32 v155 = At<f32>(a3, 0x6C);
  f32 v156 = At<f32>(a3, 0x70);
  f32 t322 = r26 * v154;
  f32 t323 = t322 * v155;
  At<f32>(a3, 0xA4) = t322;
  f32 t324 = t322 * v156;
  At<f32>(a3, 0x7C) = t323;
  f32 v157 = At<f32>(a3, 0x74);
  f32 v158 = At<f32>(a3, 0x78);
  At<f32>(a3, 0x80) = t324;
  At<f32>(a3, 0x88) = v158;
  f32 t325 = t322 * v157;
  At<f32>(a3, 0x84) = t325;
  m303 = xj26_0;
  m299 = t325;
  m300 = v157;
  m301 = v158;
  m302 = t324;
 }
 return m303;
}
