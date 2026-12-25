// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct ObjC91C38 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    f32 mUnk68;  // 0x68
    f32 mUnk6C;  // 0x6C
    f32 mUnk70;  // 0x70
    u8 mPad74[0x4];
    u8 mUnk78;  // 0x78
};

Floats4f Fn_7100C91C38(ObjC91C38* self, u64 a1, u8* a2) __asm__("Fn_7100C91C38");

// 0x7100C91C38
Floats4f Fn_7100C91C38(ObjC91C38* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x80];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xC0);
    f32 r0 = ((f32 (*)(void*))v1)((u8*)self + 0x20);
    u32 v2 = (u32)self->mUnk78;
    f32 m1;
    f32 m4;
    f32 m5;
    f32 m2;
    void* m8;
    f32 m3;
    if (v2 != 0) {
        f32 v3 = self->mUnk48;  // cold
        At<f32>(frame, 0x6C) = v3;  // cold
        f32 v4 = self->mUnk4C;  // cold
        f32 v5 = self->mUnk58;  // cold
        f32 v6 = self->mUnk5C;  // cold
        f32 v7 = self->mUnk70;  // cold
        f32 v8 = self->mUnk68;  // cold
        f32 v9 = self->mUnk6C;  // cold
        At<f32>(frame, 0xC) = v4;  // cold
        f32 v10 = self->mUnk50;  // cold
        At<f32>(frame, 0x68) = v10;  // cold
        f32 v11 = self->mUnk60;  // cold
        At<f32>(frame, 0x4) = v5;  // cold
        At<f32>(frame, 0x8) = v11;  // cold
        m1 = v5;  // cold
        m4 = v8;  // cold
        m5 = v9;  // cold
        m2 = v6;  // cold
        m8 = a2;  // cold
        m3 = v7;  // cold
    } else {
        f32 v12 = At<f32>(a2, 0x58);
        f32 v13 = At<f32>(a2, 0x5C);
        f32 t0 = v13 + v13;
        f32 v14 = At<f32>(a2, 0x50);
        f32 v15 = At<f32>(a2, 0x54);
        f32 t1 = v15 + v15;
        f32 t2 = v12 + v12;
        f32 t3 = t1 * v12;
        f32 t4 = v14 * t1;
        f32 t5 = v15 * t1;
        f32 t6 = t1 * v13;
        f32 t7 = v12 * t2;
        f32 t8 = v14 * t2;
        f32 t9 = v14 * t0;
        f32 t10 = t2 * v13;
        f32 t11 = v13 * t0;
        f32 t12 = 1.0f - t7;
        f32 t13 = t6 - t8;
        f32 t14 = t4 + t10;
        f32 t15 = t12 - t11;
        At<f32>(frame, 0x6C) = t15;
        f32 t16 = t3 - t9;
        f32 t17 = t3 + t9;
        At<f32>(frame, 0x4) = t17;
        f32 t18 = 1.0f - t5;
        At<f32>(frame, 0xC) = t16;
        f32 t19 = t6 + t8;
        f32 t20 = t10 - t4;
        f32 t21 = t18 - t11;
        f32 t22 = t18 - t7;
        At<f32>(frame, 0x68) = t19;
        At<f32>(frame, 0x8) = t20;
        m1 = t20;
        m4 = t13;
        m5 = t14;
        m2 = t21;
        m8 = a2;
        m3 = t22;
    }
    u64 v16 = self->mUnk08;
    u32 v17 = At<u32>((void*)v16, 0xA0);
    f32 m9;
    if (v17 == 0) {
        m9 = 0.0f;
    } else {
        u64 v18 = At<u64>((void*)v16, 0xA8);
        f32 v19 = At<f32>((void*)v18, 0x0);
        m9 = v19;
    }
    u32 v20 = At<u32>((void*)v16, 0xD0);
    f32 m11;
    if (v20 == 0) {
        m11 = 0.0f;
    } else {
        u64 v21 = At<u64>((void*)v16, 0xD8);
        f32 v22 = At<f32>((void*)v21, 0x0);
        m11 = v22;
    }
    u32 v23 = At<u32>((void*)v16, 0x100);
    f32 m13;
    if (v23 == 0) {
        m13 = 0.0f;  // cold
    } else {
        u64 v24 = At<u64>((void*)v16, 0x108);
        f32 v25 = At<f32>((void*)v24, 0x0);
        m13 = v25;
    }
    f32 t23 = r0 + m9;
    f32 r1 = Fn_EvaluateCurveRaw((u8*)v16 + 0x90, 0x0, t23, m1, 0.0f);
    u32 v26 = (u32)(s8)At<u8>((void*)v16, 0xBA);
    f32 m37;
    if (v26 == 0x1u) {
        f32 v27 = At<f32>((void*)v16, 0xB0);  // cold
        f32 v28 = At<f32>((void*)v16, 0xB4);  // cold
        f32 t24 = v27 - r1;  // cold
        f32 t25 = (t24 >= 0.0f) ? v27 : r1;  // cold
        f32 t26 = t25 - v28;  // cold
        f32 t27 = (t26 >= 0.0f) ? v28 : t25;  // cold
        m37 = t27;  // cold
    } else {
        f32 m31;
        if (v26 == 0x2u) {
            f32 v29 = At<f32>((void*)v16, 0xB0);  // cold
            f32 v30 = At<f32>((void*)v16, 0xB4);  // cold
            f32 t28 = v30 - v29;  // cold
            f32 m25;  // cold
            if (!(t28 > 0.0f)) {  // cold
                m25 = v29;  // cold
            } else {
                f32 t29 = v30 + 1.1920928955078125e-07f;  // cold
                f32 m20;  // cold
                if (r1 > t29) {  // cold
                    f32 t30 = r1 - v30;  // cold
                    f32 t31 = t30 / t28;  // cold
                    u32 t32 = (u32)(t31 != t31 ? 0 : t31 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t31 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t31);  // cold
                    u32 t33 = (u32)(t32 + 0x1u);  // cold
                    f32 t34 = (f32)(s32)t33;  // cold
                    f32 t35 = __builtin_elementwise_fma(-(t28), t34, r1);  // cold
                    m20 = t35;  // cold
                } else {
                    f32 t36 = v29 + -1.1920928955078125e-07f;  // cold
                    f32 m16;  // cold
                    if (!(r1 < t36)) {  // cold
                        m16 = r1;  // cold
                    } else {
                        f32 t37 = r1 - v29;  // cold
                        f32 t38 = t37 / t28;  // cold
                        u32 t39 = (u32)(t38 != t38 ? 0 : t38 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t38 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t38);  // cold
                        u32 t40 = (u32)(((s32)(t39 - 0x0u) < 0) ? -t39 : t39);  // cold
                        u32 t41 = (u32)(t40 + 0x1u);  // cold
                        f32 t42 = (f32)(s32)t41;  // cold
                        f32 t43 = __builtin_elementwise_fma(t28, t42, r1);  // cold
                        m16 = t43;  // cold
                    }
                    m20 = m16;  // cold
                }
                m25 = m20;  // cold
            }
            m31 = m25;  // cold
        } else {
            m31 = r1;
        }
        m37 = m31;
    }
    u64 v31 = self->mUnk08;
    f32 t44 = r0 + m11;
    f32 r2 = Fn_EvaluateCurveRaw((u8*)v31 + 0xC0, 0x0, t44, 0.0f, 0.0f);
    u32 v32 = (u32)(s8)At<u8>((void*)v31, 0xEA);
    f32 m59;
    if (v32 == 0x1u) {
        f32 v33 = At<f32>((void*)v31, 0xE0);  // cold
        f32 v34 = At<f32>((void*)v31, 0xE4);  // cold
        f32 t45 = v33 - r2;  // cold
        f32 t46 = (t45 >= 0.0f) ? v33 : r2;  // cold
        f32 t47 = t46 - v34;  // cold
        f32 t48 = (t47 >= 0.0f) ? v34 : t46;  // cold
        m59 = t48;  // cold
    } else {
        f32 m53;
        if (v32 == 0x2u) {
            f32 v35 = At<f32>((void*)v31, 0xE0);  // cold
            f32 v36 = At<f32>((void*)v31, 0xE4);  // cold
            f32 t49 = v36 - v35;  // cold
            f32 m47;  // cold
            if (!(t49 > 0.0f)) {  // cold
                m47 = v35;  // cold
            } else {
                f32 t50 = v36 + 1.1920928955078125e-07f;  // cold
                f32 m43;  // cold
                if (r2 > t50) {  // cold
                    f32 t51 = r2 - v36;  // cold
                    f32 t52 = t51 / t49;  // cold
                    u32 t53 = (u32)(t52 != t52 ? 0 : t52 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t52 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t52);  // cold
                    u32 t54 = (u32)(t53 + 0x1u);  // cold
                    f32 t55 = (f32)(s32)t54;  // cold
                    f32 t56 = __builtin_elementwise_fma(-(t49), t55, r2);  // cold
                    m43 = t56;  // cold
                } else {
                    f32 t57 = v35 + -1.1920928955078125e-07f;  // cold
                    f32 m40;  // cold
                    if (!(r2 < t57)) {  // cold
                        m40 = r2;  // cold
                    } else {
                        f32 t58 = r2 - v35;  // cold
                        f32 t59 = t58 / t49;  // cold
                        u32 t60 = (u32)(t59 != t59 ? 0 : t59 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t59 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t59);  // cold
                        u32 t61 = (u32)(((s32)(t60 - 0x0u) < 0) ? -t60 : t60);  // cold
                        u32 t62 = (u32)(t61 + 0x1u);  // cold
                        f32 t63 = (f32)(s32)t62;  // cold
                        f32 t64 = __builtin_elementwise_fma(t49, t63, r2);  // cold
                        m40 = t64;  // cold
                    }
                    m43 = m40;  // cold
                }
                m47 = m43;  // cold
            }
            m53 = m47;  // cold
        } else {
            m53 = r2;
        }
        m59 = m53;
    }
    u64 v37 = self->mUnk08;
    f32 t65 = r0 + m13;
    f32 r3 = Fn_EvaluateCurveRaw((u8*)v37 + 0xF0, 0x0, t65, 0.0f, 0.0f);
    u32 v38 = (u32)(s8)At<u8>((void*)v37, 0x11A);
    f32 m79;
    if (v38 == 0x1u) {
        f32 v39 = At<f32>((void*)v37, 0x110);  // cold
        f32 t66 = v39 - r3;  // cold
        f32 v40 = At<f32>((void*)v37, 0x114);  // cold
        f32 t67 = (t66 >= 0.0f) ? v39 : r3;  // cold
        f32 t68 = t67 - v40;  // cold
        f32 t69 = (t68 >= 0.0f) ? v40 : t67;  // cold
        m79 = t69;  // cold
    } else {
        f32 m74;
        if (v38 == 0x2u) {
            f32 v41 = At<f32>((void*)v37, 0x114);  // cold
            f32 v42 = At<f32>((void*)v37, 0x110);  // cold
            f32 t70 = v41 - v42;  // cold
            f32 m70;  // cold
            if (!(t70 > 0.0f)) {  // cold
                m70 = v42;  // cold
            } else {
                f32 t71 = v41 + 1.1920928955078125e-07f;  // cold
                f32 m66;  // cold
                if (r3 > t71) {  // cold
                    f32 t72 = r3 - v41;  // cold
                    f32 t73 = t72 / t70;  // cold
                    u32 t74 = (u32)(t73 != t73 ? 0 : t73 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t73 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t73);  // cold
                    u32 t75 = (u32)(t74 + 0x1u);  // cold
                    f32 t76 = (f32)(s32)t75;  // cold
                    f32 t77 = __builtin_elementwise_fma(-(t70), t76, r3);  // cold
                    m66 = t77;  // cold
                } else {
                    f32 t78 = v42 + -1.1920928955078125e-07f;  // cold
                    f32 m63;  // cold
                    if (!(r3 < t78)) {  // cold
                        m63 = r3;  // cold
                    } else {
                        f32 t79 = r3 - v42;  // cold
                        f32 t80 = t79 / t70;  // cold
                        u32 t81 = (u32)(t80 != t80 ? 0 : t80 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t80 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t80);  // cold
                        u32 t82 = (u32)(((s32)(t81 - 0x0u) < 0) ? -t81 : t81);  // cold
                        u32 t83 = (u32)(t82 + 0x1u);  // cold
                        f32 t84 = (f32)(s32)t83;  // cold
                        f32 t85 = __builtin_elementwise_fma(t70, t84, r3);  // cold
                        m63 = t85;  // cold
                    }
                    m66 = m63;  // cold
                }
                m70 = m66;  // cold
            }
            m74 = m70;  // cold
        } else {
            m74 = r3;
        }
        m79 = m74;
    }
    f32 v43 = At<f32>(frame, 0x4);
    f32 v44 = At<f32>(frame, 0x8);
    f32 t86 = m4 * m37;
    f32 v45 = At<f32>(frame, 0xC);
    f32 t87 = m5 * m59;
    f32 t88 = m2 * m59;
    f32 v46 = At<f32>(frame, 0x68);
    f32 v47 = At<f32>(frame, 0x6C);
    At<u8>((void*)m8, 0x8A) = 0x1;
    f32 t89 = v47 * m37;
    f32 t90 = v44 * m79;
    f32 t91 = v43 * m37;
    f32 t92 = v45 * m59;
    f32 t93 = v46 * m79;
    f32 t94 = m3 * m79;
    f32 t95 = t86 + t87;
    f32 t96 = t91 + t88;
    f32 t97 = t89 + t92;
    f32 v48 = At<f32>((void*)m8, 0x6C);
    f32 v49 = At<f32>((void*)m8, 0x70);
    f32 v50 = At<f32>((void*)m8, 0x74);
    f32 t98 = t95 + t94;
    f32 t99 = t97 + t93;
    f32 t100 = t96 + t90;
    f32 t101 = t98 + v50;
    f32 t102 = v48 + t99;
    f32 t103 = t100 + v49;
    At<f32>((void*)m8, 0x74) = t101;
    At<f32>((void*)m8, 0x6C) = t102;
    At<f32>((void*)m8, 0x70) = t103;
    return {t101, t102, t103, t99};
}
