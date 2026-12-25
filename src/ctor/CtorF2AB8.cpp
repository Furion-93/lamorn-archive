// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE8FC[] __asm__("g_71013BE8FC") __attribute__((aligned(4)));
extern u8 G_71013BE964[] __asm__("g_71013BE964") __attribute__((aligned(4)));
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BE9B4[] __asm__("g_71013BE9B4") __attribute__((aligned(4)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BEC3C[] __asm__("g_71013BEC3C") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF7C[] __asm__("g_71013BEF7C") __attribute__((aligned(4)));
f32 Fn_fmodf(f32, f32) __asm__("fmodf");

struct ObjF2AB8 {
    u8 mPad0[0x4];
    u32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    f32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    f32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    u8 mPad28[0x8];
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
};

f32 Fn_71000F2AB8(ObjF2AB8* self, f32 f0) __asm__("Fn_71000F2AB8");

// 0x71000F2AB8
f32 Fn_71000F2AB8(ObjF2AB8* self, f32 f0) {
    f32 v0 = self->mUnk10;
    f32 m0;
    f32 m1;
    f32 m5;
    f32 m6;
    if (v0 > 0.0f) {
        f32 v1 = self->mUnk20;  // cold
        f32 v2 = self->mUnk24;  // cold
        m0 = v1;  // cold
        m1 = v2;  // cold
        goto tail0;  // cold
    }
    {
        f32 v3 = self->mUnk20;
        f32 v4 = self->mUnk24;
        f32 v5 = self->mUnk34;
        f32 t0 = __builtin_fabsf(v4 - v3);
        f32 v6 = At<f32>(G_71013BE964, 0);
        f32 t1 = v5 * v6;
        if (!(!(t0 < t1))) {
            m0 = v3;
            m1 = v4;
            goto tail0;
        }
        m5 = v3;
        m6 = v4;
        goto tail1;
    }
    tail0:;
    {
        f32 v7 = self->mUnk18;
        f32 t2 = m0 - v7;
        f32 t3 = m1 + v7;
        self->mUnk20 = t2;
        self->mUnk24 = t3;
        m5 = t2;
        m6 = t3;
    }
    tail1:;
    f32 v8 = self->mUnk08;
    f32 m26;
    if (!(m5 < v8)) {
        m26 = m5;
    } else {
        f32 v9 = self->mUnk30;
        f32 v10 = self->mUnk34;
        f32 t4 = v8 - m5;
        f32 t5 = v9 - v10;
        f32 t6 = (t5 >= 0.0f) ? v10 : v9;
        f32 t7 = (t5 >= 0.0f) ? v9 : v10;
        f32 v11 = At<f32>(G_71013BEEAC, 0);
        f32 t8 = __builtin_fabsf(t7 - t6);
        f32 m12;
        if (t8 < v11) {
            f32 v12 = At<f32>(G_71013BE9B0, 0);  // cold
            m12 = v12;  // cold
        } else {
            f32 t9 = t6 - t4;
            f32 t10 = t7 - t6;
            f32 t11 = (t9 >= 0.0f) ? t6 : t4;
            f32 t12 = t11 - t7;
            f32 t13 = (t12 >= 0.0f) ? t7 : t11;
            f32 t14 = t13 - t6;
            f32 v13 = At<f32>(G_71013BE9B0, 0);
            f32 t15 = t14 / t10;
            f32 t16 = t15 * v13;
            m12 = t16;
        }
        f32 v14 = At<f32>(G_71013BED30, 0);
        f32 t17 = __builtin_fabsf(m12);
        f32 v15 = self->mUnk38;
        f32 v16 = self->mUnk3C;
        f32 m16;
        if (t17 <= v14) {
            m16 = m12;
        } else {
            f32 v17 = At<f32>(G_71013BEE04, 0);
            f32 v18 = At<f32>(G_71013BEC34, 0);
            f32 t18 = m12 * v17;
            f32 t19 = __builtin_bit_cast(f32, (u32)(t18 != t18 ? 0 : t18 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t18 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t18));
            f32 t20 = (f32)__builtin_bit_cast(s32, t19);
            f32 t21 = __builtin_elementwise_fma(t20, v18, m12);
            f32 t22 = t21 + v18;
            f32 v19 = At<f32>(G_71013BE478, 0);
            f32 v20 = At<f32>(G_71013BEB2C, 0);
            f32 t23 = t21 + v19;
            f32 t24 = t21 + v20;
            f32 t25 = v20 - t21;
            f32 t26 = (t25 >= 0.0f) ? t23 : t21;
            f32 t27 = (t24 >= 0.0f) ? t22 : t26;
            m16 = t27;
        }
        f32 t28 = m16 * m16;
        f32 v21 = At<f32>(G_71013BEC3C, 0);
        f32 t29 = v16 - v15;
        f32 v22 = At<f32>(G_71013BEF7C, 0);
        f32 t30 = m16 * v21;
        f32 t31 = m16 * t28;
        f32 t32 = __builtin_elementwise_fma(t31, v22, t30);
        f32 t33 = t28 * t31;
        f32 v23 = At<f32>(G_71013BE8FC, 0);
        [[gnu::nodebug]] f32 t34 = __builtin_elementwise_fma(t33, v23, t32);
        f32 t35 = t28 * t33;
        f32 v24 = At<f32>(G_71013BE9B4, 0);
        [[gnu::nodebug]] f32 t36 = __builtin_elementwise_fma(t35, v24, t34);
        f32 t37 = __builtin_elementwise_fma(t29, t36, v15);
        [[gnu::nodebug]] f32 t38 = t4 * f0;
        f32 t39 = t38 / t37;
        f32 t40 = m5 + t39;
        f32 t41 = __builtin_fabsf(t40 - v8);
        f32 t42 = (t41 < v11) ? v8 : t40;
        self->mUnk20 = t42;
        m26 = t42;
    }
    f32 m49;
    if (!(m6 > v8)) {
        m49 = m6;
    } else {
        f32 v25 = self->mUnk30;
        f32 v26 = self->mUnk34;
        f32 t43 = m6 - v8;
        f32 t44 = v25 - v26;
        f32 t45 = (t44 >= 0.0f) ? v26 : v25;
        f32 t46 = (t44 >= 0.0f) ? v25 : v26;
        f32 v27 = At<f32>(G_71013BEEAC, 0);
        f32 t47 = __builtin_fabsf(t46 - t45);
        f32 m34;
        if (t47 < v27) {
            f32 v28 = At<f32>(G_71013BE9B0, 0);  // cold
            m34 = v28;  // cold
        } else {
            f32 t48 = t45 - t43;
            f32 t49 = t46 - t45;
            f32 t50 = (t48 >= 0.0f) ? t45 : t43;
            f32 t51 = t50 - t46;
            f32 t52 = (t51 >= 0.0f) ? t46 : t50;
            f32 t53 = t52 - t45;
            f32 v29 = At<f32>(G_71013BE9B0, 0);
            f32 t54 = t53 / t49;
            f32 t55 = t54 * v29;
            m34 = t55;
        }
        f32 v30 = At<f32>(G_71013BED30, 0);
        f32 t56 = __builtin_fabsf(m34);
        f32 v31 = self->mUnk38;
        f32 v32 = self->mUnk3C;
        f32 m38;
        if (t56 <= v30) {
            m38 = m34;
        } else {
            f32 v33 = At<f32>(G_71013BEE04, 0);
            f32 v34 = At<f32>(G_71013BEC34, 0);
            f32 t57 = m34 * v33;
            f32 t58 = __builtin_bit_cast(f32, (u32)(t57 != t57 ? 0 : t57 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t57 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t57));
            f32 t59 = (f32)__builtin_bit_cast(s32, t58);
            f32 t60 = __builtin_elementwise_fma(t59, v34, m34);
            f32 t61 = t60 + v34;
            f32 v35 = At<f32>(G_71013BE478, 0);
            f32 v36 = At<f32>(G_71013BEB2C, 0);
            f32 t62 = t60 + v35;
            f32 t63 = t60 + v36;
            f32 t64 = v36 - t60;
            f32 t65 = (t64 >= 0.0f) ? t62 : t60;
            f32 t66 = (t63 >= 0.0f) ? t61 : t65;
            m38 = t66;
        }
        f32 t67 = m38 * m38;
        f32 v37 = At<f32>(G_71013BEC3C, 0);
        f32 t68 = v32 - v31;
        f32 v38 = At<f32>(G_71013BEF7C, 0);
        f32 t69 = m38 * v37;
        f32 t70 = m38 * t67;
        f32 t71 = __builtin_elementwise_fma(t70, v38, t69);
        f32 t72 = t67 * t70;
        f32 v39 = At<f32>(G_71013BE8FC, 0);
        [[gnu::nodebug]] f32 t73 = __builtin_elementwise_fma(t72, v39, t71);
        f32 t74 = t67 * t72;
        f32 v40 = At<f32>(G_71013BE9B4, 0);
        [[gnu::nodebug]] f32 t75 = __builtin_elementwise_fma(t74, v40, t73);
        f32 t76 = __builtin_elementwise_fma(t68, t75, v31);
        [[gnu::nodebug]] f32 t77 = t43 * f0;
        f32 t78 = t77 / t76;
        f32 t79 = m6 - t78;
        f32 t80 = __builtin_fabsf(t79 - v8);
        f32 t81 = (t80 < v27) ? v8 : t79;
        self->mUnk24 = t81;
        m49 = t81;
    }
    u32 v41 = self->mUnk04;
    if (v41 != 0x1u) {
        f32 t82 = v0 - f0;  // cold
        f32 t83 = m49 + m26;  // cold
        f32 t84 = (t82 >= 0.0f) ? t82 : 0.0f;  // cold
        self->mUnk10 = t84;  // cold
        f32 t85 = t83 * 0.5f;  // cold
        return t85;  // cold
    } else {
        f32 m63;
        f32 m65;
        f32 m64;
        f32 m58;
        f32 m60;
        f32 m59;
        if ((!(m26 < 0.0f)) || (!(m49 < 0.0f))) {
            m63 = m26;
            m65 = v8;
            m64 = m49;
        } else {
            f32 m53;  // cold
            f32 m55;  // cold
            f32 m54;  // cold
            if (!(v8 < 0.0f)) {  // cold
                m53 = m26;  // cold
                m55 = v8;  // cold
                m54 = m49;  // cold
            } else {
                f32 t86 = m26 + 360.0f;  // cold
                f32 t87 = m49 + 360.0f;  // cold
                f32 t88 = v8 + 360.0f;  // cold
                self->mUnk20 = t86;  // cold
                self->mUnk24 = t87;  // cold
                self->mUnk08 = t88;  // cold
                m53 = t86;  // cold
                m55 = t88;  // cold
                m54 = t87;  // cold
            }
            m58 = m53;  // cold
            m60 = m55;  // cold
            m59 = m54;  // cold
            m63 = m58;
            m65 = m60;
            m64 = m59;
        }
        f32 m79;
        f32 m78;
        f32 m74;  // cold
        f32 m73;  // cold
        if ((!(m63 > 360.0f)) || (!(m65 > 360.0f))) {
            m79 = m64;
            m78 = m63;
        } else {
            f32 m69;  // cold
            f32 m68;  // cold
            if (!(m64 > 360.0f)) {  // cold
                m69 = m64;  // cold
                m68 = m63;  // cold
            } else {
                f32 t89 = m63 + -360.0f;  // cold
                f32 t90 = m64 + -360.0f;  // cold
                f32 t91 = m65 + -360.0f;  // cold
                self->mUnk20 = t89;  // cold
                self->mUnk24 = t90;  // cold
                self->mUnk08 = t91;  // cold
                m69 = t90;  // cold
                m68 = t89;  // cold
            }
            m74 = m69;  // cold
            m73 = m68;  // cold
            m79 = m74;  // cold
            m78 = m73;  // cold
        }
        f32 t92 = v0 - f0;
        f32 t93 = m79 + m78;
        f32 t94 = t93 * 0.5f;
        f32 t95 = (t92 >= 0.0f) ? t92 : 0.0f;
        self->mUnk10 = t95;
        return Fn_fmodf(t94, 360.0f);
    }
}
