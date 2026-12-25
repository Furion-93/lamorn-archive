// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

Floats4f Fn_PerlinNoise3(u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z12PerlinNoise3fffi");

struct Obj1C0064 {
    u8 mData[1];
};

Floats3f Fn_71001C0064(Obj1C0064* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71001C0064");

// 0x71001C0064
Floats3f Fn_71001C0064(Obj1C0064* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x80];
    f32 t0 = f5 + f5;
    f32 t1 = 1.0f / t0;
    f32 m59;
    f32 m55;
    f32 m58;
    u64 m60;
    if ((s32)(u32)(u64)(u64)self < (s32)0x1u) {
        f32 t2 = t1 * 0.0f;
        m59 = t2;
        m55 = t2;
        m58 = t2;
        m60 = (u64)(u64)self;
    } else {
        f32 t3 = f0 + f5;
        At<f32>(frame, 0xC) = t1;
        At<f32>(frame, 0x10) = f0;
        At<f32>(frame, 0x1C) = f5;
        f32 m4;
        u64 m7;
        f32 l0 = f0;
        f32 l1 = 1.0f;
        f32 l2 = f3;
        f32 l3 = 0.0f;
        f32 l4 = f3;
        f32 l5 = f4;
        f32 l6 = f5;
        f32 l7 = f6;
        f32 l8 = f7;
        u64 l9 = (u64)(u64)self;
        u64 l10 = (u64)(u32)(u64)(u64)self;
        for (;;) {
            f32 t4 = t3 * l2;
            f32 t5 = l2 * f1;
            f32 t6 = l2 * f2;
            Floats4f r0 = Fn_PerlinNoise3(0x100, t4, t5, t6, l4, l5, l6, l7, l8);
            f32 t7 = __builtin_elementwise_fma(r0.f0, l1, l3);
            f32 t8 = l2 + l2;
            u32 t9 = (u32)((u32)l10 - 0x1u);
            f32 t10 = l1 * f4;
            if ((u32)l10 != 0x1u) {
                f32 nl0 = r0.f0;
                f32 nl1 = t10;
                f32 nl2 = t8;
                f32 nl3 = t7;
                f32 nl4 = r0.f3;
                u64 nl9 = 0x0;
                u64 nl10 = (u64)t9;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l9 = nl9;
                l10 = nl10;
                continue;
            } else {
                m4 = t7;
                m7 = 0x0;
                break;
            }
        }
        f32 v0 = At<f32>(frame, 0x10);
        At<f32>(frame, 0x4) = m4;
        f32 v1 = At<f32>(frame, 0x1C);
        f32 t11 = v0 - v1;
        u64 m17;
        f32 m12;
        f32 l11 = v0;
        f32 l12 = 0.0f;
        f32 l13 = 1.0f;
        f32 l14 = f3;
        u64 l15 = m7;
        u64 l16 = (u64)(u32)(u64)(u64)self;
        for (;;) {
            f32 t12 = t11 * l14;
            f32 t13 = l14 * f1;
            f32 t14 = l14 * f2;
            f32 r1 = ((f32 (*)(u64, f32, f32, f32))Fn_PerlinNoise3)(0x100, t12, t13, t14);
            f32 t15 = __builtin_elementwise_fma(r1, l13, l12);
            f32 t16 = l14 + l14;
            u32 t17 = (u32)((u32)l16 - 0x1u);
            f32 t18 = l13 * f4;
            if ((u32)l16 != 0x1u) {
                f32 nl11 = r1;
                f32 nl12 = t15;
                f32 nl13 = t18;
                f32 nl14 = t16;
                u64 nl15 = 0x0;
                u64 nl16 = (u64)t17;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                l14 = nl14;
                l15 = nl15;
                l16 = nl16;
                continue;
            } else {
                m17 = 0x0;
                m12 = t15;
                break;
            }
        }
        f32 v2 = At<f32>(frame, 0x1C);
        f32 v3 = At<f32>(frame, 0x10);
        f32 t19 = f1 + v2;
        At<f32>(frame, 0x14) = f1;
        At<f32>(frame, 0x18) = t19;
        f32 m23;
        u64 m25;
        f32 l17 = t19;
        f32 l18 = 1.0f;
        f32 l19 = 0.0f;
        f32 l20 = v3;
        f32 l21 = f4;
        f32 l22 = f2;
        f32 l23 = f3;
        u64 l24 = m17;
        u64 l25 = (u64)(u32)(u64)(u64)self;
        for (;;) {
            f32 v4 = At<f32>(frame, 0x18);
            f32 t20 = l23 * l20;
            f32 t21 = l23 * l22;
            f32 t22 = v4 * l23;
            f32 r2 = ((f32 (*)(u64, f32, f32, f32))Fn_PerlinNoise3)(0x100, t20, t22, t21);
            f32 t23 = __builtin_elementwise_fma(r2, l18, l19);
            f32 t24 = l23 + l23;
            u32 t25 = (u32)((u32)l25 - 0x1u);
            f32 t26 = l18 * l21;
            if ((u32)l25 != 0x1u) {
                f32 nl17 = r2;
                f32 nl18 = t26;
                f32 nl19 = t23;
                f32 nl23 = t24;
                u64 nl24 = 0x0;
                u64 nl25 = (u64)t25;
                l17 = nl17;
                l18 = nl18;
                l19 = nl19;
                l23 = nl23;
                l24 = nl24;
                l25 = nl25;
                continue;
            } else {
                m23 = t23;
                m25 = 0x0;
                break;
            }
        }
        f32 v5 = At<f32>(frame, 0x14);
        At<f32>(frame, 0x8) = m23;
        f32 v6 = At<f32>(frame, 0x1C);
        f32 t27 = v5 - v6;
        At<f32>(frame, 0x18) = t27;
        u64 m33;
        f32 m30;
        f32 l26 = t27;
        f32 l27 = 1.0f;
        f32 l28 = 0.0f;
        f32 l29 = l20;
        f32 l30 = l21;
        f32 l31 = l22;
        f32 l32 = f3;
        u64 l33 = m25;
        u64 l34 = (u64)(u32)(u64)(u64)self;
        for (;;) {
            f32 v7 = At<f32>(frame, 0x18);
            f32 t28 = l32 * l29;
            f32 t29 = l32 * l31;
            f32 t30 = v7 * l32;
            Floats4f r3 = Fn_PerlinNoise3(0x100, t28, t30, t29, l30, l31, 0.0f, 0.0f, 0.0f);
            f32 t31 = __builtin_elementwise_fma(r3.f0, l27, l28);
            f32 t32 = l32 + l32;
            u32 t33 = (u32)((u32)l34 - 0x1u);
            f32 t34 = l27 * l21;
            if ((u32)l34 != 0x1u) {
                f32 nl26 = r3.f0;
                f32 nl27 = t34;
                f32 nl28 = t31;
                f32 nl29 = l20;
                f32 nl30 = r3.f3;
                f32 nl31 = l22;
                f32 nl32 = t32;
                u64 nl33 = 0x0;
                u64 nl34 = (u64)t33;
                l26 = nl26;
                l27 = nl27;
                l28 = nl28;
                l29 = nl29;
                l30 = nl30;
                l31 = nl31;
                l32 = nl32;
                l33 = nl33;
                l34 = nl34;
                continue;
            } else {
                m33 = 0x0;
                m30 = t31;
                break;
            }
        }
        f32 v8 = At<f32>(frame, 0x4);
        f32 v9 = At<f32>(frame, 0x14);
        f32 t35 = v8 - m12;
        At<f32>(frame, 0x0) = t35;
        At<f32>(frame, 0x4) = l22;
        f32 v10 = At<f32>(frame, 0x1C);
        f32 t36 = l22 + v10;
        At<f32>(frame, 0x18) = t36;
        u64 m42;
        f32 m39;
        f32 l35 = t36;
        f32 l36 = 1.0f;
        f32 l37 = 0.0f;
        f32 l38 = l20;
        f32 l39 = l22;
        f32 l40 = f3;
        u64 l41 = m33;
        u64 l42 = (u64)(u32)(u64)(u64)self;
        for (;;) {
            f32 t37 = l40 * l38;
            f32 v11 = At<f32>(frame, 0x18);
            f32 t38 = l40 * v9;
            f32 t39 = v11 * l40;
            f32 r4 = ((f32 (*)(u64, f32, f32, f32))Fn_PerlinNoise3)(0x100, t37, t38, t39);
            f32 t40 = __builtin_elementwise_fma(r4, l36, l37);
            f32 t41 = l40 + l40;
            u32 t42 = (u32)((u32)l42 - 0x1u);
            f32 t43 = l36 * l21;
            if ((u32)l42 != 0x1u) {
                f32 nl35 = r4;
                f32 nl36 = t43;
                f32 nl37 = t40;
                f32 nl38 = l20;
                f32 nl40 = t41;
                u64 nl41 = 0x0;
                u64 nl42 = (u64)t42;
                l35 = nl35;
                l36 = nl36;
                l37 = nl37;
                l38 = nl38;
                l40 = nl40;
                l41 = nl41;
                l42 = nl42;
                continue;
            } else {
                m42 = 0x0;
                m39 = t40;
                break;
            }
        }
        f32 v12 = At<f32>(frame, 0x1C);
        f32 v13 = At<f32>(frame, 0x4);
        f32 t44 = v13 - v12;
        At<f32>(frame, 0x1C) = t44;
        f32 m48;
        u64 m51;
        f32 l43 = t44;
        f32 l44 = 1.0f;
        f32 l45 = 0.0f;
        f32 l46 = l20;
        f32 l47 = v13;
        f32 l48 = f3;
        u64 l49 = m42;
        u64 l50 = (u64)(u32)(u64)(u64)self;
        for (;;) {
            f32 t45 = l48 * l46;
            f32 v14 = At<f32>(frame, 0x1C);
            f32 t46 = l48 * v9;
            f32 t47 = v14 * l48;
            Floats4f r5 = Fn_PerlinNoise3(0x100, t45, t46, t47, l47, 0.0f, 0.0f, 0.0f, 0.0f);
            f32 t48 = __builtin_elementwise_fma(r5.f0, l44, l45);
            f32 t49 = l48 + l48;
            u32 t50 = (u32)((u32)l50 - 0x1u);
            f32 t51 = l44 * l21;
            if ((u32)l50 != 0x1u) {
                f32 nl43 = r5.f0;
                f32 nl44 = t51;
                f32 nl45 = t48;
                f32 nl46 = l20;
                f32 nl47 = r5.f3;
                f32 nl48 = t49;
                u64 nl49 = 0x0;
                u64 nl50 = (u64)t50;
                l43 = nl43;
                l44 = nl44;
                l45 = nl45;
                l46 = nl46;
                l47 = nl47;
                l48 = nl48;
                l49 = nl49;
                l50 = nl50;
                continue;
            } else {
                m48 = t48;
                m51 = 0x0;
                break;
            }
        }
        f32 v15 = At<f32>(frame, 0xC);
        f32 v16 = At<f32>(frame, 0x0);
        f32 t52 = v15 * v16;
        f32 v17 = At<f32>(frame, 0x8);
        f32 t53 = v17 - m30;
        f32 t54 = v15 * t53;
        f32 t55 = m39 - m48;
        f32 t56 = v15 * t55;
        m59 = t54;
        m55 = t56;
        m58 = t52;
        m60 = m51;
    }
    f32 t57 = m59 - m55;
    f32 t58 = m55 - m58;
    f32 t59 = m58 - m59;
    return {t57, t58, t59};
}
