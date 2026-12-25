// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013C0168[] __asm__("g_71013C0168");
Result Fn_7100099058(u64, void*) __asm__("Fn_7100099058");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_MotionState_ResetVectors(void*) __asm__("_ZN11MotionState12ResetVectorsEv");

struct Obj12251E4 {
    u8 mPad0[0x4];
    f32 mUnk04;  // 0x04
};

struct Ret12251E4 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
};

Ret12251E4 Init12251E4(Obj12251E4* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1);

// 0x71012251E4
Ret12251E4 Init12251E4(Obj12251E4* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1) {
    alignas(4) u8 frame[0x110];
    Ret12251E4 ret;
    u32 v0 = At<u32>(a2, 0x10);
    At<u32>(frame, 0x78) = 0x0;
    At<u64>(frame, 0x70) = 0x0;
    f32 m88;
    f32 m89;
    void* m103;
    f32 m87;
    f32 m99;
    u64 m101;
    if (v0 != 0x1u) {
        m88 = 0.0f;
        m89 = 0.0f;
        m103 = a3;
        m87 = 0.0f;
        m99 = 0.0f;
        m101 = (u64)(u64)self;
    } else {
        u64 v1 = At<u64>(a2, 0x168);
        At<f32>(frame, 0x2C) = f1;
        f32 m23;
        if (v1 == 0) {
            m23 = 0.0f;
        } else {
            u64 v2 = At<u64>((void*)v1, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x20);
            u64 r0 = ((u64 (*)(u64))v3)(v1);
            f32 m16;
            if ((u32)r0 != 0x5u) {
                f32 m9;
                if ((u32)r0 != 0x7u) {
                    f32 m2;
                    if ((u32)r0 != 0x8u) {
                        m2 = 0.0f;
                    } else {
                        new ((frame + 0x3C)) Result(Fn_7100099058(v1, G_71013C0168));
                        f32 v4 = At<f32>(frame, 0x58);
                        m2 = v4;
                    }
                    m9 = m2;
                } else {
                    f32 v5 = At<f32>((void*)v1, 0x3C);
                    m9 = v5;
                }
                m16 = m9;
            } else {
                f32 v6 = At<f32>((void*)v1, 0x30);
                m16 = v6;
            }
            m23 = m16;
        }
        u64 v7 = At<u64>(a2, 0xF40);
        f32 v8 = self->mUnk04;
        u64 v9 = At<u64>((void*)v7, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x10);
        ((void (*)(u64, void*, void*, f32))v10)(v7, self, (u8*)a2 + 0xDD8, v8);
        u64 v11 = At<u64>((void*)v7, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x20);
        new ((frame + 0x3C)) Result(((Result (*)(u64, void*, void*, u64, f32))v12)(v7, self, (u8*)a2 + 0xDD8, 0x1, v8));
        f64 v13 = At<f64>(a1, 0xDF0);
        f64 v14 = At<f64>(a1, 0xEE8);
        f64 t0 = v13 - v14;
        f64 v15 = At<f64>(a1, 0xDF8);
        f64 v16 = At<f64>(a1, 0xEF0);
        f64 v17 = At<f64>(a1, 0xEF8);
        f32 v18 = At<f32>(a1, 0xE14);
        f32 t1 = v18 + v18;
        f64 t2 = v15 - v16;
        f64 v19 = At<f64>(a1, 0xE00);
        f32 t3 = (f32)t0;
        f64 t4 = v19 - v17;
        f32 t5 = (f32)t2;
        f32 v20 = At<f32>(frame, 0x3C);
        f32 v21 = At<f32>(frame, 0x40);
        f32 t6 = (f32)t4;
        f32 t7 = v20 - t3;
        f32 t8 = v21 - t5;
        f32 v22 = At<f32>(frame, 0x44);
        f32 v23 = At<f32>(a1, 0xE0C);
        f32 v24 = At<f32>(a1, 0xE10);
        f32 t9 = v22 - t6;
        f32 v25 = At<f32>(a1, 0xE08);
        f32 t10 = v23 + v23;
        f32 t11 = v24 + v24;
        f32 t12 = v25 * t10;
        f32 t13 = v25 * t11;
        f32 t14 = v25 * t1;
        f32 t15 = v23 * t10;
        f32 t16 = v24 * t11;
        f32 t17 = t10 * v24;
        f32 t18 = t10 * v18;
        At<f32>(frame, 0x30) = t16;
        f32 t19 = t11 * v18;
        f32 t20 = v18 * t1;
        f32 t21 = t17 - t14;
        f32 t22 = t18 + t13;
        At<f32>(frame, 0x14) = t17;
        At<f32>(frame, 0x18) = t14;
        f32 t23 = 1.0f - t15;
        At<f32>(frame, 0xC) = t20;
        At<f32>(frame, 0x10) = t18;
        f32 t24 = t19 - t12;
        f32 t25 = t12 + t19;
        f32 t26 = t23 - t20;
        At<f32>(frame, 0x24) = t21;
        At<f32>(frame, 0x28) = t24;
        f32 t27 = t8 * t24;
        At<f32>(frame, 0x34) = t25;
        At<f32>(frame, 0x38) = t22;
        f32 t28 = t8 * t26;
        f32 t29 = __builtin_elementwise_fma(t21, t7, t28);
        At<f32>(frame, 0x1C) = t13;
        At<f32>(frame, 0x20) = t26;
        f32 r4 = Fn_EvaluateCurveRaw((u8*)a3 + 0x10, 0x0, f0);
        u32 v26 = (u32)(s8)At<u8>(a3, 0x3A);
        f32 m61;
        if (v26 == 0x1u) {
            f32 v27 = At<f32>(a3, 0x30);  // cold
            f32 v28 = At<f32>(a3, 0x34);  // cold
            f32 t30 = v27 - r4;  // cold
            f32 t31 = (t30 >= 0.0f) ? v27 : r4;  // cold
            f32 t32 = t31 - v28;  // cold
            f32 t33 = (t32 >= 0.0f) ? v28 : t31;  // cold
            m61 = t33;  // cold
        } else {
            f32 m55;
            if (v26 == 0x2u) {
                f32 v29 = At<f32>(a3, 0x30);  // warm 1
                f32 v30 = At<f32>(a3, 0x34);  // warm 1
                f32 t34 = v30 - v29;  // warm 1
                f32 m49;  // warm 1
                if (!(t34 > 0.0f)) {  // warm 1
                    m49 = v29;  // warm 1
                } else {
                    f32 t35 = v30 + 1.1920928955078125e-07f;  // warm 2
                    f32 m44;  // warm 2
                    if (r4 > t35) {  // warm 2
                        f32 t36 = r4 - v30;  // warm 2
                        f32 t37 = t36 / t34;  // warm 2
                        u32 t38 = (u32)(t37 != t37 ? 0 : t37 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t37 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t37);  // warm 2
                        u32 t39 = (u32)(t38 + 0x1u);  // warm 2
                        f32 t40 = (f32)(s32)t39;  // warm 2
                        f32 t41 = __builtin_elementwise_fma(-(t34), t40, r4);  // warm 2
                        m44 = t41;  // warm 2
                    } else {
                        f32 t42 = v29 + -1.1920928955078125e-07f;  // warm 3
                        f32 m40;  // warm 3
                        if (!(r4 < t42)) {  // warm 3
                            m40 = r4;  // warm 3
                        } else {
                            f32 t43 = r4 - v29;  // warm 4
                            f32 t44 = t43 / t34;  // warm 4
                            u32 t45 = (u32)(t44 != t44 ? 0 : t44 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t44 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t44);  // warm 4
                            u32 t46 = (u32)(((s32)(t45 - 0x0u) < 0) ? -t45 : t45);  // warm 4
                            u32 t47 = (u32)(t46 + 0x1u);  // warm 4
                            f32 t48 = (f32)(s32)t47;  // warm 4
                            f32 t49 = __builtin_elementwise_fma(t34, t48, r4);  // warm 4
                            m40 = t49;  // warm 4
                        }
                        m44 = m40;  // warm 5
                    }
                    m49 = m44;  // warm 6
                }
                m55 = m49;  // warm 7
            } else {
                m55 = r4;
            }
            m61 = m55;
        }
        f32 v31 = At<f32>(frame, 0x30);
        f32 t50 = t23 - v31;
        f32 v32 = At<f32>(frame, 0x38);
        u64 v33 = At<u64>(a1, 0xF30);
        f32 t51 = __builtin_elementwise_fma(v32, t7, t27);
        f32 v34 = At<f32>(frame, 0x34);
        f32 t52 = __builtin_elementwise_fma(v34, t9, t29);
        if (!(v33 == 0)) {
            u64 v35 = At<u64>((void*)v33, 0x0);
            u64 v36 = At<u64>((void*)v35, 0x20);
            u64 r5 = ((u64 (*)(u64, f32, f32, f32, f32))v36)(v33, v34, JUNK_S(1), JUNK_S(2), JUNK_S(3));
            if (!((u32)r5 != 0x7u)) {
                f32 v37 = At<f32>(frame, 0x30);
                f32 t53 = 1.0f - v37;
                f32 v38 = At<f32>(frame, 0xC);
                f32 v39 = At<f32>(frame, 0x10);
                u64 v40 = At<u64>(a1, 0xF30);
                f32 t54 = t53 - v38;
                f32 v41 = At<f32>(frame, 0x14);
                f32 v42 = At<f32>(frame, 0x18);
                f32 t55 = v41 + v42;
                f32 v43 = At<f32>(frame, 0x1C);
                f32 t56 = v39 - v43;
                f32 v44 = At<f32>((void*)v40, 0x24);
                f32 v45 = At<f32>((void*)v40, 0x28);
                f32 v46 = At<f32>((void*)v40, 0x2C);
                f32 v47 = At<f32>((void*)v40, 0x30);
                f32 t57 = v47 - v44;
                f32 v48 = At<f32>((void*)v40, 0x34);
                f32 v49 = At<f32>((void*)v40, 0x38);
                f32 t58 = v49 - v46;
                f32 t59 = v48 - v45;
                f32 v50 = At<f32>(frame, 0x24);
                f32 t60 = v50 * t59;
                f32 t61 = __builtin_elementwise_fma(t54, t57, t60);
                f32 v51 = At<f32>(frame, 0x38);
                f32 t62 = __builtin_elementwise_fma(v51, t58, t61);
                f32 v52 = At<f32>(frame, 0x20);
                f32 t63 = v52 * t59;
                f32 v53 = At<f32>(frame, 0x28);
                f32 t64 = __builtin_elementwise_fma(t55, t57, t63);
                f32 t65 = __builtin_elementwise_fma(v53, t58, t64);
                f32 v54 = At<f32>(frame, 0x34);
                f32 t66 = v54 * t59;
                f32 t67 = __builtin_elementwise_fma(t56, t57, t66);
                f32 t68 = __builtin_elementwise_fma(t50, t58, t67);
                f32 t69 = t8 * t65;
                f32 t70 = __builtin_elementwise_fma(t62, t7, t69);
                [[gnu::nodebug]] f32 t71 = __builtin_elementwise_fma(t68, t9, t70);
                u64 t72 = (u64)((t71 > 0.0f) ? (u64)((u64)v40 + 0x30) : (u64)((u64)v40 + 0x24));
                u64 v55 = At<u64>((void*)t72, 0x0);
                u32 v56 = At<u32>((void*)t72, 0x8);
                At<u64>(frame, 0x70) = v55;
                At<u32>(frame, 0x78) = v56;
            }
        }
        f32 v57 = At<f32>(frame, 0x2C);
        f32 t73 = __builtin_elementwise_fma(t50, t9, t51);
        f32 t74 = t52 - m23;
        f32 t75 = m61 * v57;
        u64 r6 = Fn_MotionState_ResetVectors((u8*)a2 + 0xDD8);
        m88 = m23;
        m89 = t73;
        m103 = a3;
        m87 = t74;
        m99 = t75;
        m101 = r6;
    }
    u64 v58 = At<u64>(frame, 0x70);
    ret.mUnk14 = m88;
    ret.mUnk18 = m89;
    f32 v59 = At<f32>((void*)m103, 0xC);
    u64 v60 = At<u64>((void*)m103, 0x4);
    ret.mUnk1C = m87;
    ret.mUnk2C = m99;
    ret.mUnk20 = v60;
    ret.mUnk00 = a2;
    ret.mUnk08 = v58;
    u32 v61 = At<u32>(frame, 0x78);
    ret.mUnk28 = v59;
    ret.mUnk10 = v61;
    return ret;
}
