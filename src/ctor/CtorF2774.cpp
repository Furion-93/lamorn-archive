// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE8FC __asm__("g_71013BE8FC");
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0");
extern const f32 G_71013BEB2C __asm__("g_71013BEB2C");
extern u8 G_71013BEC34[] __asm__("g_71013BEC34");
extern u8 G_71013BED30[] __asm__("g_71013BED30");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC");
extern u8 G_71013BEF7C[] __asm__("g_71013BEF7C");

struct ObjF2774 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    u8 mPad18[0x4];
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
};

Floats4f Fn_71000F2774(ObjF2774* self, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_71000F2774");

// 0x71000F2774
Floats4f Fn_71000F2774(ObjF2774* self, f32 f0, f32 f1, f32 f2, f32 f3) {
    u32 v0 = self->mUnk04;
    f32 m28;
    f32 m31;
    if (v0 != 0x1u) {
        m28 = f0;
        m31 = f3;
    } else {
        f32 v1 = self->mUnk20;
        f32 v2 = self->mUnk24;
        f32 m22;
        f32 m25;
        if ((!(v1 > f0)) ? v2 < f0 : 1) {
            f32 m16;
            f32 m19;
            if (!(v1 > f0)) {
                f32 t0 = f0 + -360.0f;
                f32 m4;
                if (!(t0 >= v1)) {
                    f32 t1 = f0 - v2;
                    f32 t2 = t0 - v2;
                    f32 t3 = v1 - t0;
                    f32 t4 = (!(t0 < v1)) ? t2 : t3;
                    f32 t5 = (t1 < t4) ? f0 : t0;
                    m4 = t5;
                } else {
                    f32 m0;
                    if (!(t0 <= v2)) {
                        f32 t6 = f0 - v2;
                        f32 t7 = t0 - v2;
                        f32 t8 = v1 - t0;
                        f32 t9 = (!(t0 < v1)) ? t7 : t8;
                        f32 t10 = (t6 < t9) ? f0 : t0;
                        m0 = t10;
                    } else {
                        m0 = t0;
                    }
                    m4 = m0;
                }
                m16 = m4;
                m19 = t0;
            } else {
                f32 t11 = f0 + 360.0f;
                f32 m12;
                if (!(t11 >= v1)) {
                    f32 t12 = v1 - f0;
                    f32 t13 = t11 - v2;
                    f32 t14 = v1 - t11;
                    f32 t15 = (!(t11 < v1)) ? t13 : t14;
                    f32 t16 = (t12 < t15) ? f0 : t11;
                    m12 = t16;
                } else {
                    f32 m8;
                    if (t11 <= v2) {
                        m8 = t11;
                    } else {
                        f32 t17 = v1 - f0;
                        f32 t18 = t11 - v2;
                        f32 t19 = v1 - t11;
                        f32 t20 = (!(t11 < v1)) ? t18 : t19;
                        f32 t21 = (t17 < t20) ? f0 : t11;
                        m8 = t21;
                    }
                    m12 = m8;
                }
                m16 = m12;
                m19 = t11;
            }
            m22 = m16;
            m25 = m19;
        } else {
            m22 = f0;
            m25 = f3;
        }
        m28 = m22;
        m31 = m25;
    }
    f32 v3 = self->mUnk08;
    f32 t22 = m28 - v3;
    f32 t23 = __builtin_fabsf(m28 - v3);
    u32 v4 = self->mUnk00;
    f32 v5 = self->mUnk14;
    u32 t24 = (u32)((!(t22 < 0.0f)) ? 1 : 0);
    u32 t25 = (u32)(t24 << 1);
    u32 t26 = (u32)((!(t23 < v5)) ? t25 : 0x0u + 1);
    if (t26 != v4) {
        f32 v6 = self->mUnk1C;
        self->mUnk10 = v6;
    }
    f32 v7 = self->mUnk20;
    self->mUnk00 = t26;
    f32 m44;
    f32 m45;
    if (m28 < v7) {
        f32 v8 = self->mUnk30;
        f32 v9 = self->mUnk34;
        f32 v10 = At<f32>(G_71013BEEAC, 0);
        f32 t27 = v7 - m28;
        f32 t28 = v8 - v9;
        f32 t29 = (t28 >= 0.0f) ? v9 : v8;
        f32 t30 = (t28 >= 0.0f) ? v8 : v9;
        f32 t31 = __builtin_fabsf(t30 - t29);
        f32 m37;
        if (t31 < v10) {
            f32 v11 = At<f32>(G_71013BE9B0, 0);
            m37 = v11;
        } else {
            f32 t32 = t29 - t27;
            f32 t33 = t30 - t29;
            f32 t34 = (t32 >= 0.0f) ? t29 : t27;
            f32 t35 = t34 - t30;
            f32 t36 = (t35 >= 0.0f) ? t30 : t34;
            f32 t37 = t36 - t29;
            f32 v12 = At<f32>(G_71013BE9B0, 0);
            f32 t38 = t37 / t33;
            f32 t39 = t38 * v12;
            m37 = t39;
        }
        f32 t40 = __builtin_fabsf(m37);
        f32 v13 = At<f32>(G_71013BED30, 0);
        f32 v14 = self->mUnk28;
        f32 v15 = self->mUnk2C;
        f32 m40;
        if (t40 <= v13) {
            m40 = m37;
        } else {
            f32 v16 = G_71013BEE04;
            f32 v17 = At<f32>(G_71013BEC34, 0);
            f32 t41 = m37 * v16;
            f32 t42 = __builtin_bit_cast(f32, (u32)(t41 != t41 ? 0 : t41 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t41 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t41));
            f32 t43 = (f32)__builtin_bit_cast(s32, t42);
            f32 t44 = __builtin_elementwise_fma(t43, v17, m37);
            f32 t45 = t44 + v17;
            f32 v18 = G_71013BE478;
            f32 v19 = G_71013BEB2C;
            f32 t46 = t44 + v18;
            f32 t47 = t44 + v19;
            f32 t48 = v19 - t44;
            f32 t49 = (t48 >= 0.0f) ? t46 : t44;
            f32 t50 = (t47 >= 0.0f) ? t45 : t49;
            m40 = t50;
        }
        f32 t51 = m40 * m40;
        f32 t52 = v15 - v14;
        f32 v20 = At<f32>(G_71013BEC34, 0x8);
        f32 v21 = At<f32>(G_71013BEF7C, 0);
        f32 t53 = m40 * v20;
        f32 t54 = m40 * t51;
        f32 t55 = __builtin_elementwise_fma(t54, v21, t53);
        f32 t56 = t51 * t54;
        f32 v22 = G_71013BE8FC;
        f32 t57 = __builtin_elementwise_fma(t56, v22, t55);
        f32 t58 = t51 * t56;
        f32 v23 = At<f32>(G_71013BE9B0, 0x4);
        f32 t59 = __builtin_elementwise_fma(t58, v23, t57);
        f32 t60 = __builtin_elementwise_fma(t52, t59, v14);
        f32 t61 = t27 - t60;
        f32 t62 = (t61 >= 0.0f) ? t60 : t27;
        f32 t63 = v7 - t62;
        self->mUnk20 = t63;
        m44 = t62;
        m45 = t60;
    } else {
        m44 = v5;
        m45 = m31;
    }
    f32 v24 = self->mUnk24;
    f32 m60;
    f32 m61;
    f32 m62;
    if (m28 > v24) {
        f32 v25 = self->mUnk30;
        f32 v26 = self->mUnk34;
        f32 v27 = At<f32>(G_71013BEEAC, 0);
        f32 t64 = m28 - v24;
        f32 t65 = v25 - v26;
        f32 t66 = (t65 >= 0.0f) ? v26 : v25;
        f32 t67 = (t65 >= 0.0f) ? v25 : v26;
        f32 t68 = __builtin_fabsf(t67 - t66);
        f32 m54;
        if (t68 < v27) {
            f32 v28 = At<f32>(G_71013BE9B0, 0);
            m54 = v28;
        } else {
            f32 t69 = t66 - t64;
            f32 t70 = t67 - t66;
            f32 t71 = (t69 >= 0.0f) ? t66 : t64;
            f32 t72 = t71 - t67;
            f32 t73 = (t72 >= 0.0f) ? t67 : t71;
            f32 t74 = t73 - t66;
            f32 v29 = At<f32>(G_71013BE9B0, 0);
            f32 t75 = t74 / t70;
            f32 t76 = t75 * v29;
            m54 = t76;
        }
        f32 t77 = __builtin_fabsf(m54);
        f32 v30 = At<f32>(G_71013BED30, 0);
        f32 v31 = self->mUnk28;
        f32 v32 = self->mUnk2C;
        f32 m57;
        if (t77 <= v30) {
            m57 = m54;
        } else {
            f32 v33 = G_71013BEE04;
            f32 v34 = At<f32>(G_71013BEC34, 0);
            f32 t78 = m54 * v33;
            f32 t79 = __builtin_bit_cast(f32, (u32)(t78 != t78 ? 0 : t78 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t78 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t78));
            f32 t80 = (f32)__builtin_bit_cast(s32, t79);
            f32 t81 = __builtin_elementwise_fma(t80, v34, m54);
            f32 t82 = t81 + v34;
            f32 v35 = G_71013BE478;
            f32 v36 = G_71013BEB2C;
            f32 t83 = t81 + v35;
            f32 t84 = t81 + v36;
            f32 t85 = v36 - t81;
            f32 t86 = (t85 >= 0.0f) ? t83 : t81;
            f32 t87 = (t84 >= 0.0f) ? t82 : t86;
            m57 = t87;
        }
        f32 t88 = m57 * m57;
        f32 t89 = v32 - v31;
        f32 v37 = At<f32>(G_71013BEC34, 0x8);
        f32 v38 = At<f32>(G_71013BEF7C, 0);
        f32 t90 = m57 * v37;
        f32 t91 = m57 * t88;
        f32 t92 = __builtin_elementwise_fma(t91, v38, t90);
        f32 t93 = t88 * t91;
        f32 v39 = G_71013BE8FC;
        f32 t94 = __builtin_elementwise_fma(t93, v39, t92);
        f32 t95 = t88 * t93;
        f32 v40 = At<f32>(G_71013BE9B0, 0x4);
        f32 t96 = __builtin_elementwise_fma(t95, v40, t94);
        f32 t97 = __builtin_elementwise_fma(t89, t96, v31);
        f32 t98 = t64 - t97;
        f32 t99 = (t98 >= 0.0f) ? t97 : t64;
        f32 t100 = v24 + t99;
        self->mUnk24 = t100;
        m60 = t100;
        m61 = t99;
        m62 = t97;
    } else {
        m60 = v24;
        m61 = m44;
        m62 = m45;
    }
    self->mUnk08 = m28;
    return {m28, m60, m61, m62};
}
