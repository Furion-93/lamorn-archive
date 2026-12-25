// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f64 G_71013BF3F0 __asm__("g_71013BF3F0");
Floats3f Fn_7100074F60(void*, void*, void*, void*) __asm__("Fn_7100074F60");
void Fn_Init75210(void*, u64) __asm__("_Z9Init75210P8Obj75210");

struct Obj74A4C {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    u8 mPad2C[0x14];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x88];
    f32 mUnkCC;  // 0xCC
    f32 mUnkD0;  // 0xD0
    f32 mUnkD4;  // 0xD4
    u8 mPadD8[0xC];
    f32 mUnkE4;  // 0xE4
    f32 mUnkE8;  // 0xE8
    f32 mUnkEC;  // 0xEC
};

void Init74A4C(Obj74A4C* self, u64 a1);

// 0x7100074A4C
void Init74A4C(Obj74A4C* self, u64 a1) {
    u32 v0 = self->mUnk40;
    f32 m42;
    f32 m43;
    f32 m44;
    u64 m45;
    if (v0 != 0x3u) {
        f32 m27;
        f32 m28;
        f32 m29;
        u64 m31;
        if (v0 == 0x2u) {
            f32 v1 = self->mUnk00;
            f32 v2 = self->mUnk10;
            f32 t0 = __builtin_fabsf(v1 - v2);
            f32 v3 = G_71013BEE0C;
            f32 m14;
            f32 m15;
            if (t0 < v3) {
                f32 v4 = self->mUnk04;
                f32 v5 = self->mUnk14;
                f32 t1 = __builtin_fabsf(v4 - v5);
                f32 m7;
                f32 m8;
                if (!(t1 < v3)) {
                    f32 v6 = self->mUnkCC;
                    f32 v7 = self->mUnkD0;
                    f32 t2 = v2 - v1;
                    f32 t3 = v5 - v4;
                    f32 v8 = self->mUnk18;
                    f32 t4 = v7 - v4;
                    f32 v9 = self->mUnkD4;
                    f32 t5 = v6 - v1;
                    f32 v10 = self->mUnk08;
                    f32 t6 = v8 - v10;
                    f32 t7 = v9 - v10;
                    f32 t8 = t3 * t4;
                    f32 t9 = __builtin_elementwise_fma(t2, t5, t8);
                    f32 t10 = t3 * t3;
                    f32 t11 = __builtin_elementwise_fma(t2, t2, t10);
                    f32 t12 = __builtin_elementwise_fma(t6, t7, t9);
                    f32 t13 = __builtin_elementwise_fma(t6, t6, t11);
                    f32 t14 = t12 / t13;
                    f32 t15 = 1.0f - t14;
                    m7 = t15;
                    m8 = t14;
                } else {
                    f32 v11 = self->mUnk08;
                    f32 v12 = self->mUnk18;
                    f32 t16 = __builtin_fabsf(v11 - v12);
                    f32 m0;
                    f32 m1;
                    if (!(t16 < v3)) {
                        f32 v13 = self->mUnkCC;
                        f32 v14 = self->mUnkD0;
                        f32 t17 = v2 - v1;
                        f32 t18 = v5 - v4;
                        f32 v15 = self->mUnk18;
                        f32 t19 = v14 - v4;
                        f32 v16 = self->mUnkD4;
                        f32 t20 = v13 - v1;
                        f32 v17 = self->mUnk08;
                        f32 t21 = v15 - v17;
                        f32 t22 = v16 - v17;
                        f32 t23 = t18 * t19;
                        f32 t24 = __builtin_elementwise_fma(t17, t20, t23);
                        f32 t25 = t18 * t18;
                        f32 t26 = __builtin_elementwise_fma(t17, t17, t25);
                        f32 t27 = __builtin_elementwise_fma(t21, t22, t24);
                        f32 t28 = __builtin_elementwise_fma(t21, t21, t26);
                        f32 t29 = t27 / t28;
                        f32 t30 = 1.0f - t29;
                        m0 = t30;
                        m1 = t29;
                    } else {
                        m0 = 1.0f;
                        m1 = 0.0f;
                    }
                    m7 = m0;
                    m8 = m1;
                }
                m14 = m7;
                m15 = m8;
            } else {
                f32 v18 = self->mUnk14;
                f32 v19 = self->mUnk04;
                f32 v20 = self->mUnkCC;
                f32 v21 = self->mUnkD0;
                f32 t31 = v2 - v1;
                f32 t32 = v18 - v19;
                f32 v22 = self->mUnk18;
                f32 t33 = v21 - v19;
                f32 v23 = self->mUnkD4;
                f32 t34 = v20 - v1;
                f32 v24 = self->mUnk08;
                f32 t35 = v22 - v24;
                f32 t36 = v23 - v24;
                f32 t37 = t32 * t33;
                f32 t38 = __builtin_elementwise_fma(t31, t34, t37);
                f32 t39 = t32 * t32;
                f32 t40 = __builtin_elementwise_fma(t31, t31, t39);
                f32 t41 = __builtin_elementwise_fma(t35, t36, t38);
                f32 t42 = __builtin_elementwise_fma(t35, t35, t40);
                f32 t43 = t41 / t42;
                f32 t44 = 1.0f - t43;
                m14 = t44;
                m15 = t43;
            }
            m27 = m14;
            m28 = m15;
            m29 = 0.0f;
            m31 = (u64)(u64)self;
        } else {
            f32 m21;
            f32 m22;
            f32 m23;
            u64 m25;
            if (v0 == 0x1u) {
                m21 = 1.0f;
                m22 = 0.0f;
                m23 = 0.0f;
                m25 = (u64)(u64)self;
            } else {
                Fn_Init75210(self, a1);
                Floats3f r1 = Fn_7100074F60(self, (u8*)self + 0x10, (u8*)self + 0x20, (u8*)self + 0xCC);
                u64 xj1_0 = JUNK_X(0);
                m21 = r1.f0;
                m22 = r1.f1;
                m23 = r1.f2;
                m25 = xj1_0;
            }
            m27 = m21;
            m28 = m22;
            m29 = m23;
            m31 = m25;
        }
        m42 = m27;
        m43 = m28;
        m44 = m29;
        m45 = m31;
    } else {
        f32 v25 = self->mUnk10;
        f32 v26 = self->mUnk14;
        f32 v27 = self->mUnk00;
        f32 v28 = self->mUnk04;
        f32 t45 = v26 - v28;
        f32 v29 = self->mUnk18;
        f32 v30 = self->mUnk08;
        f32 v31 = self->mUnk28;
        f32 t46 = v25 - v27;
        f32 t47 = v29 - v30;
        f32 t48 = v31 - v30;
        f64 v32 = G_71013BF3F0;
        f64 t49 = (f64)t45;
        f64 t50 = (f64)t46;
        f64 t51 = (f64)t47;
        f32 v33 = self->mUnk20;
        f32 v34 = self->mUnk24;
        f32 t52 = v34 - v28;
        f32 t53 = v33 - v27;
        f64 t54 = (f64)t52;
        f64 t55 = (f64)t53;
        f64 t56 = (f64)t48;
        f32 v35 = self->mUnkCC;
        f32 v36 = self->mUnkD0;
        f32 t57 = v36 - v28;
        f32 t58 = v35 - v27;
        f32 v37 = self->mUnkD4;
        f64 t59 = t50 * t55;
        f64 t60 = __builtin_elementwise_fma(t49, t54, t59);
        f64 t61 = t55 * t55;
        f64 t62 = __builtin_elementwise_fma(t54, t54, t61);
        f64 t63 = __builtin_elementwise_fma(t51, t56, t60);
        f64 t64 = __builtin_elementwise_fma(t56, t56, t62);
        f64 t65 = (f64)t57;
        f32 t66 = v37 - v30;
        f64 t67 = (f64)t58;
        f64 t68 = (f64)t66;
        f64 t69 = t50 * t50;
        f64 t70 = __builtin_elementwise_fma(t49, t49, t69);
        f64 t71 = -(t63 * t63);
        f64 t72 = __builtin_elementwise_fma(t51, t51, t70);
        f64 t73 = __builtin_elementwise_fma(t72, t64, t71);
        f64 t74 = __builtin_fabs(t73);
        f32 m36;
        f32 m37;
        f32 m39;
        if (t74 < v32) {
            f64 t75 = __builtin_fabs(t72);
            f32 m33;
            f32 m34;
            f32 m35;
            if (t75 < v32) {
                f64 t76 = __builtin_fabs(t64);
                f64 t77 = t55 * t67;
                f64 t78 = __builtin_elementwise_fma(t65, t54, t77);
                f64 t79 = __builtin_elementwise_fma(t68, t56, t78);
                f64 t80 = t79 / t64;
                f64 t81 = 1.0 - t80;
                f32 t82 = (f32)t80;
                f32 t83 = (f32)t81;
                f32 t84 = (t76 < v32) ? 1.0f : t83;
                f32 t85 = (t76 < v32) ? 0.0f : t82;
                m33 = t84;
                m34 = 0.0f;
                m35 = t85;
            } else {
                f64 t86 = t50 * t67;
                f64 t87 = __builtin_elementwise_fma(t65, t49, t86);
                f64 t88 = __builtin_elementwise_fma(t68, t51, t87);
                f64 t89 = t88 / t72;
                f64 t90 = 1.0 - t89;
                f32 t91 = (f32)t89;
                f32 t92 = (f32)t90;
                m33 = t92;
                m34 = t91;
                m35 = 0.0f;
            }
            m36 = m33;
            m37 = m34;
            m39 = m35;
        } else {
            f64 t93 = t50 * t67;
            f64 t94 = __builtin_elementwise_fma(t65, t49, t93);
            f64 t95 = __builtin_elementwise_fma(-(t51), t56, -(t60));
            f64 t96 = __builtin_elementwise_fma(t68, t51, t94);
            f64 t97 = t55 * t67;
            f64 t98 = __builtin_elementwise_fma(t65, t54, t97);
            f64 t99 = __builtin_elementwise_fma(t68, t56, t98);
            f64 t100 = 1.0 / t73;
            f64 t101 = t96 * t95;
            f64 t102 = t99 * t95;
            f64 t103 = __builtin_elementwise_fma(t64, t96, t102);
            f64 t104 = __builtin_elementwise_fma(t72, t99, t101);
            f64 t105 = t100 * t103;
            f64 t106 = t100 * t104;
            f64 t107 = 1.0 - t105;
            f32 t108 = (f32)t105;
            f32 t109 = (f32)t106;
            f64 t110 = t107 - t106;
            f32 t111 = (f32)t110;
            m36 = t111;
            m37 = t108;
            m39 = t109;
        }
        m42 = m36;
        m43 = m37;
        m44 = m39;
        m45 = (u64)(u64)self;
    }
    self->mUnkE4 = m42;
    self->mUnkE8 = m43;
    self->mUnkEC = m44;

}
