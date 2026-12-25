// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv INCONCLUSIVE with only weak notes (x0 left over at the return, which the caller ignores),
// 73 % / 71 % covered by tools/synth/Pose491320.py; breaks of the pose component type and of the joint
// entity type come out DIFFERENT.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BA2A3[] __asm__("g_71013BA2A3");  // "BoneSet"
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017C7000[] __asm__("g_71017C7000");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_710011B42C(void*, void*, u64, u64) __asm__("_ZN10SmallArrayI10TSharedPtrIvELi1EE6InsertEPKS1_S4_S4_");
u64 Fn_71001A4E38(u64, u64, void*, void*, f32, f32, f32, f32) __asm__("Fn_71001A4E38");
u64 Fn_7100204FE0(void*, u64, f32) __asm__("Fn_7100204FE0");
Result Fn_71003C6BA0(void*) __asm__("Fn_71003C6BA0");
Floats3f Fn_710041D920(void*) __asm__("Fn_710041D920");
u64 Fn_7100671C10(u64, u64, f32, f32, f32, f32) __asm__("Fn_7100671C10");
void Fn_7100E599F0(u64, u64, void*) __asm__("Fn_7100E599F0");
f32 Fn_EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_Init4920D4(u64, u64) __asm__("_Z10Init4920D4P9Obj4920D4Ph");
Result Fn_Init4926C4(void*, f32) __asm__("_Z10Init4926C4P9Obj4926C4f");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
u64 Fn__ZnwmPKcPv(u64, void*, u64, f32, f32, f32, f32) __asm__("_ZnwmPKcPv");
Floats4f Fn_fmodf(f32, f32) __asm__("fmodf");
Floats4f Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct Obj491320 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x58];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x8];
    u32 mUnk9C;  // 0x9C
    u8 mPadA0[0x210];
    u32 mUnk2B0;  // 0x2B0
    u8 mPad2B4[0x4];
    u64 mUnk2B8;  // 0x2B8
    u32 mUnk2C0;  // 0x2C0
    u8 mPad2C4[0x4];
    u64 mUnk2C8;  // 0x2C8
    u32 mUnk2D0;  // 0x2D0
    u8 mPad2D4[0x4];
    u64 mUnk2D8;  // 0x2D8
    u8 mPad2E0[0x8];
    u64 mUnk2E8;  // 0x2E8
    u8 mPad2F0[0x10];
    u64 mUnk300;  // 0x300
    u32 mUnk308;  // 0x308
    u8 mPad30C[0xC];
    u64 mUnk318;  // 0x318
    u8 mPad320[0xA4];
    f32 mUnk3C4;  // 0x3C4
    f32 mUnk3C8;  // 0x3C8
};

u64 Fn_7100491320(Obj491320* self, u8* a1, f32 f0) __asm__("Fn_7100491320");

// 0x7100491320
u64 Fn_7100491320(Obj491320* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0x68];
    alignas(16) u8 loc70[0xF0];
    u32 v0 = self->mUnk90;
    At<void*>(loc8, 0x40) = a1;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)v1, 0x260);
    u32 v5 = self->mUnk9C;
    u64 t3 = (u64)((u64)v5 & 0x1FFFFull);
    u64 v6 = At<u64>((void*)v4, 0xF8);
    u32 v7 = self->mUnk2B0;
    u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
    u64 v8 = At<u64>((void*)t5, 0x0);
    At<u64>(loc70, 0x78) = v6;
    u32 v9 = self->mUnk308;
    u32 t6 = (u32)(((s32)v9 < (s32)v7) ? v9 : v7);
    At<u64>(loc8, 0x38) = (u64)t6;
    u64 v10 = At<u64>((void*)v8, 0x0);
    u64 v11 = At<u64>((void*)v10, 0x10);
    Floats4f r1 = ((Floats4f (*)(u64))v11)(v8);
    f32 v12 = At<f32>((void*)v8, 0x444);
    u64 v13 = self->mUnk30;
    f32 r2 = Fn_EvaluateCurveRaw((u8*)v13 + 0x128, 0x0, v12, r1.f1, r1.f2, r1.f3);
    u32 v14 = (u32)(s8)At<u8>((void*)v13, 0x152);
    f32 m21;
    if (v14 == 0x1u) {
        f32 v15 = At<f32>((void*)v13, 0x148);
        f32 t7 = v15 - r2;
        f32 v16 = At<f32>((void*)v13, 0x14C);
        f32 t8 = (t7 >= 0.0f) ? v15 : r2;
        f32 t9 = t8 - v16;
        f32 t10 = (t9 >= 0.0f) ? v16 : t8;
        m21 = t10;
    } else {
        f32 m14;
        if (v14 == 0x2u) {
            f32 v17 = At<f32>((void*)v13, 0x14C);  // cold
            f32 v18 = At<f32>((void*)v13, 0x148);  // cold
            f32 t11 = v17 - v18;  // cold
            f32 m8;  // cold
            if (!(t11 > 0.0f)) {  // cold
                m8 = v18;  // cold
            } else {
                f32 t12 = v17 + 1.1920928955078125e-07f;  // warm 1
                f32 m3;  // warm 1
                if (r2 > t12) {  // warm 1
                    f32 t13 = r2 - v17;  // warm 1
                    f32 t14 = t13 / t11;  // warm 1
                    u32 t15 = (u32)(t14 != t14 ? 0 : t14 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t14 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t14);  // warm 1
                    u32 t16 = (u32)(t15 + 0x1u);  // warm 1
                    f32 t17 = (f32)(s32)t16;  // warm 1
                    f32 t18 = __builtin_elementwise_fma(-(t11), t17, r2);  // warm 1
                    m3 = t18;  // warm 1
                } else {
                    f32 t19 = v18 + -1.1920928955078125e-07f;  // warm 1
                    f32 m0;  // warm 1
                    if (!(r2 < t19)) {  // warm 1
                        m0 = r2;  // warm 1
                    } else {
                        f32 t20 = r2 - v18;  // warm 1
                        f32 t21 = t20 / t11;  // warm 1
                        u32 t22 = (u32)(t21 != t21 ? 0 : t21 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t21 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t21);  // warm 1
                        u32 t23 = (u32)(((s32)(t22 - 0x0u) < 0) ? -t22 : t22);  // warm 1
                        u32 t24 = (u32)(t23 + 0x1u);  // warm 1
                        f32 t25 = (f32)(s32)t24;  // warm 1
                        f32 t26 = __builtin_elementwise_fma(t11, t25, r2);  // warm 1
                        m0 = t26;  // warm 1
                    }
                    m3 = m0;  // warm 1
                }
                m8 = m3;  // warm 1
            }
            m14 = m8;  // warm 1
        } else {
            m14 = r2;
        }
        m21 = m14;
    }
    f32 v19 = self->mUnk3C4;
    f32 t27 = __builtin_elementwise_fma(m21, f0, v19);
    u64 v20 = self->mUnk30;
    self->mUnk3C4 = t27;
    u32 v21 = At<u32>((void*)v20, 0x108);
    f32 m28;
    if (v21 == 0) {
        m28 = 0.0f;
    } else {
        u32 t28 = (u32)(v21 - 0x1u);
        u64 v22 = At<u64>((void*)v20, 0x110);
        u64 t29 = (u64)((u64)(s64)(s32)t28 * (u64)(s64)(s32)0x1Cu);
        u64 t30 = (u64)((u8*)v22) + t29;
        f32 v23 = At<f32>((void*)t30, 0x0);
        m28 = v23;
    }
    Floats4f r3 = Fn_fmodf(t27, m28);
    u64 xj3_0 = JUNK_X(0);
    u64 v24 = self->mUnk30;
    self->mUnk3C4 = r3.f0;
    f32 v25 = At<f32>((void*)v24, 0x62C);
    u32 v26 = (u32)At<u8>((void*)v24, 0x64C);
    At<u64>(loc8, 0x58) = (u64)__builtin_bit_cast(u32, v25);
    At<u64>(loc8, 0x60) = 0x0;
    u64 m68;
    if (v26 == 0) {
        m68 = xj3_0;
    } else {
        f32 r4 = Fn_EvaluateCurveRaw((u8*)v24 + 0x188, 0x0, v12, r3.f1, r3.f2, r3.f3);
        u32 v27 = (u32)(s8)At<u8>((void*)v24, 0x1B2);
        f32 m53;
        if (v27 == 0x1u) {
            f32 v28 = At<f32>((void*)v24, 0x1A8);
            f32 t31 = v28 - r4;
            f32 v29 = At<f32>((void*)v24, 0x1AC);
            f32 t32 = (t31 >= 0.0f) ? v28 : r4;
            f32 t33 = t32 - v29;
            f32 t34 = (t33 >= 0.0f) ? v29 : t32;
            m53 = t34;
        } else {
            f32 m46;
            if (v27 == 0x2u) {
                f32 v30 = At<f32>((void*)v24, 0x1AC);  // warm 1
                f32 v31 = At<f32>((void*)v24, 0x1A8);  // warm 1
                f32 t35 = v30 - v31;  // warm 1
                f32 m40;  // warm 1
                if (!(t35 > 0.0f)) {  // warm 1
                    m40 = v31;  // warm 1
                } else {
                    f32 t36 = v30 + 1.1920928955078125e-07f;  // warm 1
                    f32 m35;  // warm 1
                    if (r4 > t36) {  // warm 1
                        f32 t37 = r4 - v30;  // warm 1
                        f32 t38 = t37 / t35;  // warm 1
                        u32 t39 = (u32)(t38 != t38 ? 0 : t38 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t38 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t38);  // warm 1
                        u32 t40 = (u32)(t39 + 0x1u);  // warm 1
                        f32 t41 = (f32)(s32)t40;  // warm 1
                        f32 t42 = __builtin_elementwise_fma(-(t35), t41, r4);  // warm 1
                        m35 = t42;  // warm 1
                    } else {
                        f32 t43 = v31 + -1.1920928955078125e-07f;  // warm 1
                        f32 m32;  // warm 1
                        if (!(r4 < t43)) {  // warm 1
                            m32 = r4;  // warm 1
                        } else {
                            f32 t44 = r4 - v31;  // warm 1
                            f32 t45 = t44 / t35;  // warm 1
                            u32 t46 = (u32)(t45 != t45 ? 0 : t45 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t45 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t45);  // warm 1
                            u32 t47 = (u32)(((s32)(t46 - 0x0u) < 0) ? -t46 : t46);  // warm 1
                            u32 t48 = (u32)(t47 + 0x1u);  // warm 1
                            f32 t49 = (f32)(s32)t48;  // warm 1
                            f32 t50 = __builtin_elementwise_fma(t35, t49, r4);  // warm 1
                            m32 = t50;  // warm 1
                        }
                        m35 = m32;  // warm 1
                    }
                    m40 = m35;  // warm 1
                }
                m46 = m40;  // warm 1
            } else {
                m46 = r4;
            }
            m53 = m46;
        }
        f32 v32 = self->mUnk3C8;
        f32 t51 = __builtin_elementwise_fma(m53, f0, v32);
        u64 v33 = self->mUnk30;
        self->mUnk3C8 = t51;
        u32 v34 = At<u32>((void*)v33, 0x168);
        f32 m60;
        if (v34 == 0) {
            m60 = 0.0f;
        } else {
            u32 t52 = (u32)(v34 - 0x1u);
            u64 v35 = At<u64>((void*)v33, 0x170);
            u64 t53 = (u64)((u64)(s64)(s32)t52 * (u64)(s64)(s32)0x1Cu);
            u64 t54 = (u64)((u8*)v35) + t53;
            f32 v36 = At<f32>((void*)t54, 0x0);
            m60 = v36;
        }
        f32 r5 = ((f32 (*)(f32, f32))Fn_fmodf)(t51, m60);
        u64 xj5_0 = JUNK_X(0);
        self->mUnk3C8 = r5;
        m68 = xj5_0;
    }
    u64 v37 = At<u64>(loc70, 0x78);
    u32 v38 = (u32)At<u16>((void*)v37, 0x16);
    u64 t55 = (u64)(v37 + (u64)v38);
    u64 v39 = (u64)(s16)At<u16>((void*)t55, 0x28);
    u64 t56 = (u64)(t55 + v39);
    u64 v40 = At<u64>((void*)t56, 0x20);
    f32 m242;
    f32 m243;
    u64 m244;
    u64 m249;
    u64 m255;
    f32 m238;
    f32 m239;
    f32 m240;
    f32 m241;
    if (v40 == 0) {
        goto tail0;
    }
    {
        f32 m209;
        f32 m210;
        u64 m211;
        u64 m216;
        u64 m220;
        f32 m205;
        f32 m206;
        f32 m207;
        f32 m208;
        u64 l0 = v40;
        for (;;) {
            u32 v41 = At<u32>((void*)l0, 0x20);
            if (v41 == 0xC47B4B55u) {
                __atomic_add_fetch((u32*)((u8*)l0 + 0x28), 0x1u, __ATOMIC_ACQ_REL);
                u64 v42 = (u64)(s32)self->mUnk2C0;
                f32 m172;
                f32 m173;
                f32 m174;
                f32 m175;
                f32 m176;
                f32 m177;
                u64 m178;
                u64 m183;
                if ((u32)v42 == 0) {
                    At<u64>(loc8, 0x48) = 0x0;
                    m172 = 0.0f;
                    m173 = 0.0f;
                    m174 = 0.0f;
                    m175 = 0.0f;
                    m176 = 0.0f;
                    m177 = v12;
                    m178 = m68;
                    m183 = 0x0;
                } else {
                    u64 v43 = At<u64>(loc8, 0x58);
                    u64 v44 = At<u64>(loc8, 0x60);
                    v4f t61 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    u64 v45 = self->mUnk2C8;
                    u64 t62 = (u64)(v45 + (v42 << 3));
                    u64 v46 = At<u64>(loc8, 0x38);
                    v4f t63 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), 0), t61, 0);
                    u64 t64 = (u64)(s32)(u32)v46;
                    At<u64>(loc8, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t63), 0);
                    At<u64>(loc8, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t63), 1);
                    f32 m149;
                    f32 m150;
                    f32 m151;
                    f32 m152;
                    f32 m153;
                    u64 m157;
                    v4f l1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44)));
                    v4f l2 = t63;
                    f32 l3 = 0.0f;
                    u64 l4 = m68;
                    u64 l5 = 0x0;
                    u64 l6 = v45;
                    u64 l7 = 0x1;
                    for (;;) {
                        u64 m119;
                        f32 m109;
                        v4f m105;
                        f32 m117;
                        f32 m111;
                        f32 m116;
                        f32 m115;
                        f32 m108;
                        f32 m104;
                        f32 m107;
                        f32 m113;
                        f32 m110;
                        f32 m114;
                        f32 m118;
                        if ((s64)l5 < (s64)t64) {
                            u64 v47 = self->mUnk300;
                            u64 v48 = At<u64>(loc70, 0x78);
                            u64 t65 = (u64)((u8*)v47) + (l5 << 2);
                            u32 v49 = At<u32>((void*)t65, 0x0);
                            new ((loc70 + 0x0)) Result(Fn_NodeMatrixA7714(v48, (u64)v49));
                            f32 v50 = At<f32>(loc70, 0x0);
                            f32 v51 = At<f32>(loc70, 0x10);
                            f32 v52 = At<f32>(loc70, 0x20);
                            f32 v53 = At<f32>(loc70, 0x28);
                            f32 t66 = -(v50);
                            f32 t67 = -(v51);
                            f32 t68 = -(v52);
                            f32 v54 = At<f32>(loc70, 0x8);
                            v4f t69 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t66, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t70 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t67, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t66, vdupq_n_f32(0), 0), 1);
                            v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t70), vget_low_f32(t70)), vdup_n_f32(0));
                            v4f t72 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t68, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t73 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t67, vdupq_n_f32(0), 0), 0), t69, 1);
                            v4f t74 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t72)), vdup_n_f32(0));
                            v4f t75 = vcombine_f32(vget_low_f32(vaddq_f32(t74, t71)), vdup_n_f32(0));
                            v4f t76 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t68, vdupq_n_f32(0), 0), 0), t73, 2);
                            v4f t77 = vcombine_f32(vpadd_f32(vget_low_f32(t75), vget_low_f32(t75)), vdup_n_f32(0));
                            v4f t78 = vcombine_f32(vrsqrte_f32(vget_low_f32(t77)), vdup_n_f32(0));
                            v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t78)), vdup_n_f32(0));
                            v4f t80 = vcombine_f32(vrsqrts_f32(vget_low_f32(t77), vget_low_f32(t79)), vdup_n_f32(0));
                            v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t80)), vdup_n_f32(0));
                            v4f t82 = vcombine_f32(vmul_f32(vget_low_f32(t81), vget_low_f32(t81)), vdup_n_f32(0));
                            v4f t83 = vcombine_f32(vrsqrts_f32(vget_low_f32(t77), vget_low_f32(t82)), vdup_n_f32(0));
                            v4f t84 = vcombine_f32(vmul_f32(vget_low_f32(t81), vget_low_f32(t83)), vdup_n_f32(0));
                            v4f t85 = vmulxq_laneq_f32(t76, t84, 0);
                            f32 v55 = At<f32>(loc70, 0x18);
                            f32 v56 = At<f32>(loc70, 0x1C);
                            f32 t86 = -(v55);
                            f32 t87 = vgetq_lane_f32(t85, 1);
                            f32 t88 = t86 * vgetq_lane_f32(t85, 2);
                            f32 t89 = __builtin_elementwise_fma(v53, vgetq_lane_f32(t85, 1), t88);
                            f32 t90 = -(v53);
                            f32 t91 = t90 * vgetq_lane_f32(t85, 0);
                            f32 t92 = vgetq_lane_f32(t85, 2);
                            f32 t93 = -(t87);
                            f32 t94 = __builtin_elementwise_fma(v54, vgetq_lane_f32(t85, 2), t91);
                            f32 t95 = -(v54);
                            f32 t96 = t95 * vgetq_lane_f32(t85, 1);
                            f32 t97 = __builtin_elementwise_fma(v55, vgetq_lane_f32(t85, 0), t96);
                            v4f t98 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t89, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t99 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t94, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t89, vdupq_n_f32(0), 0), 1);
                            v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t99)), vdup_n_f32(0));
                            v4f t101 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t97, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t102 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t94, vdupq_n_f32(0), 0), 0), t98, 1);
                            v4f t103 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t97, vdupq_n_f32(0), 0), 0), t102, 2);
                            v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(t101), vget_low_f32(t101)), vdup_n_f32(0));
                            v4f t105 = vcombine_f32(vget_low_f32(vaddq_f32(t104, t100)), vdup_n_f32(0));
                            v4f t106 = vcombine_f32(vpadd_f32(vget_low_f32(t105), vget_low_f32(t105)), vdup_n_f32(0));
                            v4f t107 = vcombine_f32(vrsqrte_f32(vget_low_f32(t106)), vdup_n_f32(0));
                            v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t107), vget_low_f32(t107)), vdup_n_f32(0));
                            v4f t109 = vcombine_f32(vrsqrts_f32(vget_low_f32(t106), vget_low_f32(t108)), vdup_n_f32(0));
                            v4f t110 = vcombine_f32(vmul_f32(vget_low_f32(t107), vget_low_f32(t109)), vdup_n_f32(0));
                            v4f t111 = vcombine_f32(vmul_f32(vget_low_f32(t110), vget_low_f32(t110)), vdup_n_f32(0));
                            v4f t112 = vcombine_f32(vrsqrts_f32(vget_low_f32(t106), vget_low_f32(t111)), vdup_n_f32(0));
                            f32 v57 = At<f32>(loc70, 0x2C);
                            v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(t110), vget_low_f32(t112)), vdup_n_f32(0));
                            v4f t114 = vmulxq_laneq_f32(t103, t113, 0);
                            f32 v58 = At<f32>(loc70, 0xC);
                            f32 t115 = t93 * vgetq_lane_f32(t114, 2);
                            f32 t116 = __builtin_elementwise_fma(t92, vgetq_lane_f32(t114, 1), t115);
                            f32 t117 = -(t92);
                            f32 t118 = vgetq_lane_f32(t114, 2);
                            f32 t119 = vgetq_lane_f32(t114, 1);
                            f32 t120 = t117 * vgetq_lane_f32(t114, 0);
                            f32 t121 = __builtin_elementwise_fma(vgetq_lane_f32(t85, 0), vgetq_lane_f32(t114, 2), t120);
                            f32 t122 = -(vgetq_lane_f32(t85, 0));
                            f32 t123 = t122 * vgetq_lane_f32(t114, 1);
                            f32 t124 = __builtin_elementwise_fma(t87, vgetq_lane_f32(t114, 0), t123);
                            m119 = l7;
                            m109 = t122;
                            m105 = t114;
                            m117 = t116;
                            m111 = v58;
                            m116 = t93;
                            m115 = t119;
                            m108 = t121;
                            m104 = v56;
                            m107 = t117;
                            m113 = t118;
                            m110 = t124;
                            m114 = v57;
                            m118 = l3;
                        } else {
                            f32 v59 = At<f32>((void*)l6, 0x4);
                            f32 t125 = l3 + v59;
                            u64 v60 = At<u64>(loc8, 0x58);
                            u64 v61 = At<u64>(loc8, 0x60);
                            v4f m74;
                            f32 m75;
                            if (!(t125 < __builtin_bit_cast(f32, (u32)v60))) {
                                m74 = l2;
                                m75 = 1.0f;
                            } else {
                                u64 v62 = At<u64>(loc8, 0x48);
                                u64 v63 = At<u64>(loc8, 0x50);
                                v4f t126 = vcombine_f32(vrecpe_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v62), vcreate_u64(v63))))), vdup_n_f32(0));
                                v4f t127 = vcombine_f32(vrecps_f32(vget_low_f32(t126), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v62), vcreate_u64(v63))))), vdup_n_f32(0));
                                v4f t128 = vcombine_f32(vmul_f32(vget_low_f32(t126), vget_low_f32(t127)), vdup_n_f32(0));
                                v4f t129 = vcombine_f32(vrecps_f32(vget_low_f32(t128), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v62), vcreate_u64(v63))))), vdup_n_f32(0));
                                v4f t130 = vcombine_f32(vmul_f32(vget_low_f32(t128), vget_low_f32(t129)), vdup_n_f32(0));
                                f32 t131 = t125 * vgetq_lane_f32(t130, 0);
                                m74 = t129;
                                m75 = t131;
                            }
                            f32 v64 = self->mUnk3C4;
                            f32 t132 = t125 + v64;
                            u64 v65 = self->mUnk30;
                            f32 r7 = Fn_EvaluateCurveRaw((u8*)v65 + 0xF8, 0x0, t132, vgetq_lane_f32(m74, 0), JUNK_S(2), 0.0f);
                            u32 v66 = (u32)(s8)At<u8>((void*)v65, 0x122);
                            f32 m97;
                            if (v66 == 0x1u) {
                                f32 v67 = At<f32>((void*)v65, 0x118);
                                f32 t133 = v67 - r7;
                                f32 v68 = At<f32>((void*)v65, 0x11C);
                                f32 t134 = (t133 >= 0.0f) ? v67 : r7;
                                f32 t135 = t134 - v68;
                                f32 t136 = (t135 >= 0.0f) ? v68 : t134;
                                m97 = t136;
                            } else {
                                f32 m90;
                                if (v66 == 0x2u) {
                                    f32 v69 = At<f32>((void*)v65, 0x11C);  // warm 1
                                    f32 v70 = At<f32>((void*)v65, 0x118);  // warm 1
                                    f32 t137 = v69 - v70;  // warm 1
                                    f32 m84;  // warm 1
                                    if (!(t137 > 0.0f)) {  // warm 1
                                        m84 = v70;  // warm 1
                                    } else {
                                        f32 t138 = v69 + 1.1920928955078125e-07f;  // warm 1
                                        f32 m79;  // warm 1
                                        if (r7 > t138) {  // warm 1
                                            f32 t139 = r7 - v69;  // warm 1
                                            f32 t140 = t139 / t137;  // warm 1
                                            u32 t141 = (u32)(t140 != t140 ? 0 : t140 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t140 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t140);  // warm 1
                                            u32 t142 = (u32)(t141 + 0x1u);  // warm 1
                                            f32 t143 = (f32)(s32)t142;  // warm 1
                                            f32 t144 = __builtin_elementwise_fma(-(t137), t143, r7);  // warm 1
                                            m79 = t144;  // warm 1
                                        } else {
                                            f32 t145 = v70 + -1.1920928955078125e-07f;  // warm 1
                                            f32 m76;  // warm 1
                                            if (!(r7 < t145)) {  // warm 1
                                                m76 = r7;  // warm 1
                                            } else {
                                                f32 t146 = r7 - v70;  // warm 1
                                                f32 t147 = t146 / t137;  // warm 1
                                                u32 t148 = (u32)(t147 != t147 ? 0 : t147 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t147 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t147);  // warm 1
                                                u32 t149 = (u32)(((s32)(t148 - 0x0u) < 0) ? -t148 : t148);  // warm 1
                                                u32 t150 = (u32)(t149 + 0x1u);  // warm 1
                                                f32 t151 = (f32)(s32)t150;  // warm 1
                                                f32 t152 = __builtin_elementwise_fma(t137, t151, r7);  // warm 1
                                                m76 = t152;  // warm 1
                                            }
                                            m79 = m76;  // warm 1
                                        }
                                        m84 = m79;  // warm 1
                                    }
                                    m90 = m84;  // warm 1
                                } else {
                                    m90 = r7;
                                }
                                m97 = m90;
                            }
                            f32 t153 = m75 * m97;
                            f32 t154 = t125 + t153;
                            new ((loc70 + 0x0)) Result(Fn_Init4926C4(self, t154));
                            f32 v71 = At<f32>(loc70, 0x0);
                            f32 v72 = At<f32>(loc70, 0x4);
                            f32 v73 = At<f32>(loc70, 0x8);
                            f32 v74 = At<f32>(loc70, 0xC);
                            f32 v75 = At<f32>(loc70, 0x10);
                            f32 v76 = At<f32>(loc70, 0x14);
                            f32 v77 = At<f32>(loc70, 0x18);
                            f32 v78 = At<f32>(loc70, 0x1C);
                            f32 v79 = At<f32>(loc70, 0x20);
                            f32 v80 = At<f32>(loc70, 0x24);
                            f32 v81 = At<f32>(loc70, 0x28);
                            f32 v82 = At<f32>(loc70, 0x2C);
                            m119 = 0x1;
                            m109 = v71;
                            m105 = vsetq_lane_f32(v72, vdupq_n_f32(0), 0);
                            m117 = v73;
                            m111 = v74;
                            m116 = v75;
                            m115 = v76;
                            m108 = v77;
                            m104 = v78;
                            m107 = v79;
                            m113 = v80;
                            m110 = v81;
                            m114 = v82;
                            m118 = t125;
                        }
                        u32 v83 = (u32)At<u8>((void*)l0, 0x71);
                        u32 v84 = (u32)At<u8>((void*)l0, 0x70);
                        u32 t155 = (u32)(v83 | v84);
                        u32 v85 = At<u32>((void*)l6, 0x0);
                        At<u8>((void*)l0, 0x72) = (u8)(u32)m119;
                        u64 m135;
                        if (t155 != 0) {
                            m135 = 0x0;
                        } else {
                            u64 v86 = At<u64>((void*)l0, 0x48);
                            u32 v87 = At<u32>((void*)v86, 0x30);
                            u64 m128;
                            if ((s32)v87 < (s32)0x1u) {
                                m128 = (u64)v87;
                            } else {
                                u64 v88 = At<u64>((void*)v86, 0x38);
                                u64 t156 = (u64)((u64)v87 + ((u64)v87 << 1));
                                u64 v89 = At<u64>((void*)v86, 0x28);
                                u64 t157 = (u64)(t156 << 4);
                                u64 l8 = 0x0;
                                u64 l9 = 0x0;
                                for (;;) {
                                    u64 t158 = (u64)((u8*)v88) + (l9 << 2);
                                    u64 v90 = (u64)(s32)At<u32>((void*)t158, 0x0);
                                    u64 t159 = (u64)(v89 + (v90 << 5));
                                    u32 v91 = At<u32>((void*)t159, 0x10);
                                    if (v91 == v85) {
                                        u64 v92 = At<u64>((void*)l0, 0x68);
                                        u64 t160 = (u64)(v92 + l8);
                                        At<f32>((void*)t160, 0x0) = m109;
                                        At<f32>((void*)t160, 0x4) = vgetq_lane_f32(m105, 0);
                                        At<f32>((void*)t160, 0x8) = m117;
                                        At<f32>((void*)t160, 0xC) = m111;
                                        At<f32>((void*)t160, 0x10) = m116;
                                        At<f32>((void*)t160, 0x14) = m115;
                                        At<f32>((void*)t160, 0x18) = m108;
                                        At<f32>((void*)t160, 0x1C) = m104;
                                        At<f32>((void*)t160, 0x20) = m107;
                                        At<f32>((void*)t160, 0x24) = m113;
                                        At<f32>((void*)t160, 0x28) = m110;
                                        At<f32>((void*)t160, 0x2C) = m114;
                                        u32 t161 = (u32)((u32)m119 << ((u32)l9 & 31));
                                        u64 t162 = (u64)((l9 >> 5) & 0x7FFFFFF);
                                        u64 v93 = At<u64>((void*)l0, 0x60);
                                        u64 t163 = (u64)((u8*)v93) + (t162 << 2);
                                        u32 v94 = At<u32>((void*)t163, 0x0);
                                        u32 t164 = (u32)(v94 | t161);
                                        u64 t165 = (u64)((u8*)v93) + (t162 << 2);
                                        At<u32>((void*)t165, 0x0) = t164;
                                        u32 v95 = (u32)At<u8>((void*)l0, 0x88);
                                        if (v95 != 0) {
                                            break;
                                        } else {
                                            u64 v96 = At<u64>((void*)l0, 0x40);
                                            u32 v97 = (u32)At<u16>((void*)v96, 0x16);
                                            u64 t166 = (u64)(v96 + (u64)v97);
                                            u32 v98 = At<u32>((void*)t166, 0x4);
                                            u32 v99 = At<u32>((void*)t166, 0x8);
                                            u32 t167 = (u32)(v99 & 0x100u);
                                            u32 t168 = (u32)(v98 | t167);
                                            At<u32>((void*)t166, 0x4) = t168;
                                            break;
                                        }
                                    } else {
                                        if (t157 != (u64)((u64)l8 + 0x30)) {
                                            u64 nl8 = (u64)((u64)l8 + 0x30);
                                            u64 nl9 = (u64)((u64)l9 + 0x1);
                                            l8 = nl8;
                                            l9 = nl9;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                m128 = t157;
                            }
                            m135 = m128;
                        }
                        if ((u8*)t62 != (u8*)((u64)l6 + 0x8)) {
                            v4f nl1 = vsetq_lane_f32(m104, vdupq_n_f32(0), 0);
                            v4f nl2 = m105;
                            f32 nl3 = m118;
                            u64 nl5 = (u64)((u64)l5 + 0x1);
                            u64 nl6 = (u64)((u64)l6 + 0x8);
                            u64 nl7 = m119;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m149 = m114;
                            m150 = m115;
                            m151 = m116;
                            m152 = m117;
                            m153 = m118;
                            m157 = m135;
                            break;
                        }
                    }
                    At<void*>(loc8, 0x48) = (u8*)l5 + 0x1;
                    m172 = m149;
                    m173 = m150;
                    m174 = m151;
                    m175 = m152;
                    m176 = m153;
                    m177 = 1.0f;
                    m178 = 0x0;
                    m183 = m157;
                }
                u64 v100 = At<u64>(loc8, 0x40);
                u32 m194;
                u32 t169 = __atomic_fetch_sub((u32*)((u8*)l0 + 0x28), 0x1u, __ATOMIC_ACQ_REL);
                m194 = (u32)(t169 == 0x1u);
                if (m194 != 0) {
                    u64 v101 = At<u64>((void*)l0, 0x0);
                    u64 v102 = At<u64>((void*)v101, 0x8);
                    u64 r9 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v102)(l0, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m172, m173, m174, m175);
                    m209 = m176;
                    m210 = m177;
                    m211 = r9;
                    m216 = 0x0;
                    m220 = v100;
                    m205 = 0.0f;
                    m206 = 0.0f;
                    m207 = 0.0f;
                    m208 = 0.0f;
                    break;
                } else {
                    m209 = m176;
                    m210 = m177;
                    m211 = m178;
                    m216 = m183;
                    m220 = v100;
                    m205 = m172;
                    m206 = m173;
                    m207 = m174;
                    m208 = m175;
                    break;
                }
            } else {
                u64 v103 = At<u64>((void*)l0, 0x38);
                if (v103 != 0) {
                    l0 = v103;
                    continue;
                } else {
                    goto tail0;
                }
            }
        }
        m242 = m209;
        m243 = m210;
        m244 = m211;
        m249 = m216;
        m255 = m220;
        m238 = m205;
        m239 = m206;
        m240 = m207;
        m241 = m208;
        goto tail1;
    }
    tail0:;
    {
        u64 v104 = At<u64>(loc8, 0x40);
        At<u64>(loc8, 0x48) = 0x0;
        m242 = 0.0f;
        m243 = v12;
        m244 = m68;
        m249 = 0x0;
        m255 = v104;
        m238 = 0.0f;
        m239 = 0.0f;
        m240 = 0.0f;
        m241 = 0.0f;
    }
    tail1:;
    u64 v105 = (u64)(s32)self->mUnk2B0;
    u64 m497;
    f32 m481;
    f32 m482;
    f32 m483;
    f32 m484;
    u64 m499;
    u64 m487;
    if ((u32)v105 == 0) {
        m497 = (u64)((u64)a1 + 0x570160);
        m481 = m238;
        m482 = m239;
        m483 = m240;
        m484 = m241;
        m499 = m255;
        m487 = m244;
    } else {
        u64 v106 = self->mUnk2B8;
        u64 t173 = (u64)(v106 + (v105 << 2));
        u64 v107 = self->mUnk30;
        f32 v108 = At<f32>((void*)v107, 0x618);
        f32 t174 = m242 + v108;
        u64 m469;
        u64 m470;
        u64 m465;
        f32 l10 = v108;
        f32 l11 = t174;
        f32 l12 = m243;
        u64 l13 = m244;
        u64 l14 = m249;
        u64 l15 = (u64)((u64)a1 + 0x570160);
        u64 l16 = m255;
        u64 l17 = v106;
        for (;;) {
            u32 v109 = At<u32>((void*)l17, 0x0);
            f32 m451;
            f32 m452;
            f32 m453;
            u64 m454;
            u64 m456;
            u64 m458;
            u64 m459;
            if ((u32)(v109 + 0x1u) == 0) {
                m451 = l10;
                m452 = l11;
                m453 = l12;
                m454 = l13;
                m456 = l14;
                m458 = l15;
                m459 = l16;
            } else {
                u64 t175 = (u64)((u64)v109 & 0x1FFFFull);
                u64 t177 = (u64)&((Elem10*)((u8*)l15))[t175];
                u64 v110 = At<u64>((void*)t177, 0x0);
                f32 m441;
                f32 m442;
                f32 m443;
                u64 m444;
                u64 m446;
                u64 m447;
                u64 m448;
                if (v110 == 0) {
                    m441 = l10;
                    m442 = l11;
                    m443 = l12;
                    m444 = l13;
                    m446 = l14;
                    m447 = l15;
                    m448 = l16;
                } else {
                    u32 v111 = At<u32>((void*)v110, 0x18);
                    f32 m431;
                    f32 m432;
                    f32 m433;
                    u64 m434;
                    u64 m436;
                    u64 m437;
                    u64 m438;
                    if (v111 != v109) {
                        m431 = l10;
                        m432 = l11;
                        m433 = l12;
                        m434 = l13;
                        m436 = l14;
                        m437 = l15;
                        m438 = l16;
                    } else {
                        u32 v112 = (u32)At<u8>((void*)v110, 0x1C);
                        u32 t178 = (u32)(v112 & 0x6u);
                        f32 m421;
                        f32 m422;
                        f32 m423;
                        u64 m424;
                        u64 m426;
                        u64 m427;
                        u64 m428;
                        if (t178 != 0x2u) {
                            m421 = l10;
                            m422 = l11;
                            m423 = l12;
                            m424 = l13;
                            m426 = l14;
                            m427 = l15;
                            m428 = l16;
                        } else {
                            u64 v113 = At<u64>((void*)v110, 0x0);
                            u64 v114 = At<u64>((void*)v113, 0x10);
                            u64 r10 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v114)(v110, l10, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                            f32 m415;
                            f32 m416;
                            u64 m417;
                            u64 m419;
                            u64 m420;
                            if ((u32)r10 != 0x7BDB4D92u) {
                                m415 = l11;
                                m416 = l12;
                                m417 = r10;
                                m419 = l15;
                                m420 = l16;
                            } else {
                                u64 v115 = (u64)(s32)self->mUnk2D0;
                                u64 v116 = At<u64>((void*)v110, 0x30);
                                u64 v117 = self->mUnk2D8;
                                u64 m267;
                                if ((s32)(u32)v115 < (s32)0x1u) {
                                    m267 = v117;
                                } else {
                                    u64 t179 = (u64)(v115 + (v115 << 2));
                                    u32 v118 = At<u32>((void*)v116, 0x8);
                                    u64 t180 = (u64)(t179 << 2);
                                    u64 t181 = (u64)(((unsigned __int128)(u64)t180 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                    u64 t182 = (u64)(t181 >> 4);
                                    u64 m261;
                                    u64 l18 = v117;
                                    u64 l19 = t182;
                                    u64 l20 = 0x0;
                                    for (;;) {
                                        u64 t183 = (u64)(l19 >> 1);
                                        u64 t184 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l19 >> 1));
                                        u64 t185 = (u64)(l19 + t184);
                                        u64 t186 = (u64)(l18 + t183 * 0x14ull);
                                        u32 v119 = At<u32>((void*)t186, 0x0);
                                        u64 t187 = (u64)((v119 < v118) ? t185 : t183);
                                        u64 t188 = (u64)((v119 < v118) ? (u64)((u64)t186 + 0x14) : l18);
                                        if ((s64)t187 > (s64)0x0ull) {
                                            u64 nl18 = t188;
                                            u64 nl19 = t187;
                                            u64 nl20 = t183;
                                            l18 = nl18;
                                            l19 = nl19;
                                            l20 = nl20;
                                            continue;
                                        } else {
                                            m261 = t188;
                                            break;
                                        }
                                    }
                                    m267 = m261;
                                }
                                u64 t189 = (u64)(v117 + (u64)(s64)(s32)(u32)v115 * (u64)(s64)(s32)0x14u);
                                u64 m412;
                                f32 m399;
                                f32 m400;
                                u64 m411;
                                if ((u8*)m267 == (u8*)t189) {
                                    m412 = l16;
                                    m399 = l11;
                                    m400 = l12;
                                    m411 = l15;
                                } else {
                                    u32 v120 = At<u32>((void*)v116, 0x8);
                                    u32 v121 = At<u32>((void*)m267, 0x0);
                                    u64 m396;
                                    f32 m383;
                                    f32 m384;
                                    u64 m395;
                                    if (v120 >= v121) {
                                        u64 v122 = self->mUnk2E8;  // warm 1
                                        At<u64>(loc8, 0x8) = l15;  // warm 1
                                        f32 m367;  // warm 1
                                        f32 m368;  // warm 1
                                        if (v122 == 0) {  // warm 1
                                            m367 = l11;  // warm 1
                                            m368 = l12;  // warm 1
                                        } else {
                                            u64 t190 = (u64)(m267 - v117);  // warm 1
                                            u64 t191 = (u64)((s64)t190 >> 2);  // warm 1
                                            u64 t192 = (u64)(t191 * 0xCCCCCCCCCCCCCCCDull);  // warm 1
                                            u64 t193 = (u64)(v122 + (t192 << 4));  // warm 1
                                            At<u64>(loc8, 0x10) = t193;  // warm 1
                                            u32 v123 = At<u32>((void*)t193, 0x0);  // warm 1
                                            f32 m351;  // warm 1
                                            f32 m352;  // warm 1
                                            if (v123 == 0) {  // warm 1
                                                m351 = l11;  // warm 1
                                                m352 = l12;  // warm 1
                                            } else {
                                                u64 v124 = At<u64>((void*)v110, 0x20);  // warm 1
                                                u64 v125 = At<u64>(loc8, 0x40);  // warm 1
                                                u64 r11 = Fn_7100671C10(v125, v124, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));  // warm 1
                                                At<u64>(loc8, 0x18) = r11;  // warm 1
                                                f32 m343;  // warm 1
                                                f32 m344;  // warm 1
                                                if (r11 == 0) {  // warm 1
                                                    m343 = l11;  // warm 1
                                                    m344 = l12;  // warm 1
                                                } else {
                                                    u64 v126 = At<u64>(loc8, 0x18);  // warm 1
                                                    At<void*>(loc70, 0x0) = G_71013BA2A3;  // warm 1
                                                    At<u64>(loc70, 0x8) = 0x0;  // warm 1
                                                    At<u64>(loc70, 0x10) = 0x7;  // warm 1
                                                    At<u32>(loc70, 0x18) = 0xC47B4B55;  // warm 1
                                                    u32 v127 = (u32)At<u16>((void*)v126, 0x16);  // warm 1
                                                    u64 t194 = (u64)(v126 + (u64)v127);  // warm 1
                                                    u64 v128 = (u64)(s16)At<u16>((void*)t194, 0x28);  // warm 1
                                                    u64 t195 = (u64)(t194 + v128);  // warm 1
                                                    u64 v129 = At<u64>((void*)t195, 0x20);  // warm 1
                                                    f32 m331;  // warm 1
                                                    f32 m332;  // warm 1
                                                    u64 l21 = v129;  // warm 1
                                                    for (;;) {  // warm 1
                                                        At<u64>(loc8, 0x30) = l21;  // warm 1
                                                        if (l21 == 0) {  // warm 1
                                                            Fn_710041D920((loc70 + 0x0));  // warm 1
                                                            m331 = l11;  // warm 1
                                                            m332 = l12;  // warm 1
                                                            break;
                                                        } else {
                                                            u64 v130 = At<u64>(loc8, 0x30);  // warm 1
                                                            u32 v131 = At<u32>((void*)v130, 0x20);  // warm 1
                                                            if (v131 == 0xC47B4B55u) {  // warm 1
                                                                u64 v132 = At<u64>(loc8, 0x30);  // warm 1
                                                                __atomic_add_fetch((u32*)((u8*)v132 + 0x28), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                                                                Floats3f r13 = Fn_710041D920((loc70 + 0x0));  // warm 1
                                                                u64 v133 = At<u64>(loc8, 0x10);  // warm 1
                                                                u64 v134 = (u64)(s32)At<u32>((void*)v133, 0x0);  // warm 1
                                                                u64 v135 = At<u64>((void*)v133, 0x8);  // warm 1
                                                                At<void*>(loc8, 0x0) = (u8*)v133 + 0x8;  // warm 1
                                                                u64 m298;  // warm 1
                                                                u64 m297;  // warm 1
                                                                f32 m291;  // warm 1
                                                                f32 m292;  // warm 1
                                                                if ((u32)v134 == 0) {  // warm 1
                                                                    m298 = v134;  // warm 1
                                                                    m297 = v135;  // warm 1
                                                                    m291 = l11;  // warm 1
                                                                    m292 = l12;  // warm 1
                                                                } else {
                                                                    u64 v136 = At<u64>(loc8, 0x38);  // warm 1
                                                                    u64 t200 = (u64)(v134 << 3);  // warm 1
                                                                    u64 t201 = (u64)(s32)(u32)v136;  // warm 1
                                                                    u64 v137 = At<u64>(loc8, 0x48);  // warm 1
                                                                    u64 t202 = (u64)(s32)(u32)v137;  // warm 1
                                                                    At<u64>(loc8, 0x20) = t201;  // warm 1
                                                                    At<u64>(loc8, 0x28) = t200;  // warm 1
                                                                    At<u64>(loc8, 0x48) = t202;  // warm 1
                                                                    f32 m282;  // warm 1
                                                                    f32 m283;  // warm 1
                                                                    f32 l22 = r13.f1;  // warm 1
                                                                    f32 l23 = r13.f2;  // warm 1
                                                                    f32 l24 = l11;  // warm 1
                                                                    f32 l25 = l12;  // warm 1
                                                                    u64 l26 = (u64)((u64)v135 + 0x4);  // warm 1
                                                                    for (;;) {  // warm 1
                                                                        u64 v138 = At<u64>(loc8, 0x48);  // warm 1
                                                                        u64 v139 = At<u64>(loc8, 0x20);  // warm 1
                                                                        f32 m280;  // warm 1
                                                                        f32 m281;  // warm 1
                                                                        if ((s64)v138 < (s64)v139) {  // warm 1
                                                                            u64 v140 = self->mUnk300;  // warm 1
                                                                            u64 v141 = At<u64>(loc8, 0x48);  // warm 1
                                                                            u64 v142 = At<u64>(loc70, 0x78);  // warm 1
                                                                            u64 t203 = (u64)((u8*)v140) + (v141 << 2);  // warm 1
                                                                            u32 v143 = At<u32>((void*)t203, 0x0);  // warm 1
                                                                            new ((loc70 + 0x38)) Result(Fn_NodeMatrixA7714(v142, (u64)v143));  // warm 1
                                                                            new ((loc70 + 0x0)) Result(Fn_71003C6BA0((loc70 + 0x38)));  // warm 1
                                                                            m280 = l24;  // warm 1
                                                                            m281 = l25;  // warm 1
                                                                        } else {
                                                                            f32 v144 = At<f32>((void*)l26, 0x0);  // warm 1
                                                                            f32 t204 = l24 + v144;  // warm 1
                                                                            u64 v145 = At<u64>(loc8, 0x58);  // warm 1
                                                                            u64 v146 = At<u64>(loc8, 0x60);  // warm 1
                                                                            v4f m277;  // warm 1
                                                                            v4f m278;  // warm 1
                                                                            f32 m279;  // warm 1
                                                                            if (t204 < __builtin_bit_cast(f32, (u32)v145)) {  // warm 1
                                                                                u64 v147 = At<u64>(loc8, 0x58);  // warm 1
                                                                                u64 v148 = At<u64>(loc8, 0x60);  // warm 1
                                                                                v4f t205 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // warm 1
                                                                                v4f t206 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v147), vcreate_u64(v148))), 0), t205, 0);  // warm 1
                                                                                v4f t207 = vcombine_f32(vrecpe_f32(vget_low_f32(t206)), vdup_n_f32(0));  // warm 1
                                                                                v4f t208 = vcombine_f32(vrecps_f32(vget_low_f32(t207), vget_low_f32(t206)), vdup_n_f32(0));  // warm 1
                                                                                v4f t209 = vcombine_f32(vmul_f32(vget_low_f32(t207), vget_low_f32(t208)), vdup_n_f32(0));  // warm 1
                                                                                v4f t210 = vcombine_f32(vrecps_f32(vget_low_f32(t209), vget_low_f32(t206)), vdup_n_f32(0));  // warm 1
                                                                                v4f t211 = vcombine_f32(vmul_f32(vget_low_f32(t209), vget_low_f32(t210)), vdup_n_f32(0));  // warm 1
                                                                                f32 t212 = t204 * vgetq_lane_f32(t211, 0);  // warm 1
                                                                                m277 = t209;  // warm 1
                                                                                m278 = t208;  // warm 1
                                                                                m279 = t212;  // warm 1
                                                                            } else {
                                                                                m277 = vsetq_lane_f32(l22, vdupq_n_f32(0), 0);  // warm 1
                                                                                m278 = vsetq_lane_f32(l23, vdupq_n_f32(0), 0);  // warm 1
                                                                                m279 = 1.0f;  // warm 1
                                                                            }
                                                                            f32 v149 = self->mUnk3C4;  // warm 1
                                                                            f32 t213 = t204 + v149;  // warm 1
                                                                            u64 v150 = self->mUnk30;  // warm 1
                                                                            f32 r16 = Fn_EvaluateCurveAt((u8*)v150 + 0xF8, 0x0, t213, vgetq_lane_f32(m277, 0), vgetq_lane_f32(m278, 0));  // warm 1
                                                                            f32 t214 = m279 * r16;  // warm 1
                                                                            f32 t215 = t204 + t214;  // warm 1
                                                                            new ((loc70 + 0x0)) Result(Fn_Init4926C4(self, t215));  // warm 1
                                                                            m280 = t204;  // warm 1
                                                                            m281 = m279;  // warm 1
                                                                        }
                                                                        u32 v151 = At<u32>((void*)l26, -0x4);  // warm 1
                                                                        u64 v152 = At<u64>(loc8, 0x30);  // warm 1
                                                                        Fn_7100E599F0(v152, (u64)v151, (loc70 + 0x0));  // warm 1
                                                                        u64 v153 = At<u64>(loc8, 0x48);  // warm 1
                                                                        At<void*>(loc8, 0x48) = (u8*)v153 + 0x1;  // warm 1
                                                                        u64 v154 = At<u64>(loc8, 0x28);  // warm 1
                                                                        u64 t216 = (u64)(v154 - 0x8ull);  // warm 1
                                                                        At<u64>(loc8, 0x28) = t216;  // warm 1
                                                                        if (v154 != 0x8ull) {  // warm 1
                                                                            f32 nl24 = m280;  // warm 1
                                                                            f32 nl25 = m281;  // warm 1
                                                                            u64 nl26 = (u64)((u64)l26 + 0x8);  // warm 1
                                                                            l24 = nl24;  // warm 1
                                                                            l25 = nl25;  // warm 1
                                                                            l26 = nl26;  // warm 1
                                                                            continue;
                                                                        } else {
                                                                            m282 = m280;  // warm 1
                                                                            m283 = m281;  // warm 1
                                                                            break;
                                                                        }
                                                                    }
                                                                    u64 v155 = At<u64>(loc8, 0x10);  // warm 1
                                                                    u32 v156 = At<u32>((void*)v155, 0x0);  // warm 1
                                                                    u64 v157 = At<u64>(loc8, 0x48);  // warm 1
                                                                    At<u64>(loc8, 0x48) = v157;  // warm 1
                                                                    u64 v158 = At<u64>(loc8, 0x0);  // warm 1
                                                                    u64 v159 = At<u64>((void*)v158, 0x0);  // warm 1
                                                                    m298 = (u64)v156;  // warm 1
                                                                    m297 = v159;  // warm 1
                                                                    m291 = m282;  // warm 1
                                                                    m292 = m283;  // warm 1
                                                                }
                                                                u64 v160 = At<u64>(loc8, 0x18);  // warm 1
                                                                u32 t217 = (u32)(((s32)(u32)m298 < (s32)0x0u) ? (u32)m298 + 1 : (u32)m298);  // warm 1
                                                                u32 t218 = (u32)((s32)t217 >> 1);  // warm 1
                                                                u64 t219 = (u64)((u64)((s64)(u64)((u64)t218 << 32) >> 32) << 3);  // warm 1
                                                                u64 t220 = (u64)((u8*)m297) + t219;  // warm 1
                                                                u32 v161 = At<u32>((void*)t220, 0x0);  // warm 1
                                                                new ((loc70 + 0x0)) Result(Fn_NodeMatrixA7714(v160, (u64)v161));  // warm 1
                                                                u64 v162 = At<u64>((void*)v110, 0x20);  // warm 1
                                                                u64 v163 = At<u64>((void*)v162, 0x38);  // warm 1
                                                                At<u64>(loc8, 0x28) = v162;  // warm 1
                                                                u64 r20 = Fn_7100204FE0((loc70 + 0x0), v163, 1.1920928955078125e-07f);  // warm 1
                                                                if (!((((u32)r20 >> 0) & 1) != 0)) {  // warm 1
                                                                    u64 v164 = At<u64>(loc8, 0x28);  // warm 1
                                                                    u64 v165 = At<u64>((void*)v164, 0x38);  // warm 1
                                                                    Fn_memcpy(v165, (loc70 + 0x0), 0x30);  // warm 1
                                                                    f32 v166 = At<f32>(loc70, 0xC);  // warm 1
                                                                    f32 v167 = At<f32>(loc70, 0x1C);  // warm 1
                                                                    f32 v168 = At<f32>(loc70, 0x2C);  // warm 1
                                                                    u64 v169 = At<u64>((void*)v164, 0x38);  // warm 1
                                                                    At<f32>((void*)v169, 0x3C) = v166;  // warm 1
                                                                    At<f32>((void*)v169, 0x40) = v167;  // warm 1
                                                                    At<f32>((void*)v169, 0x44) = v168;  // warm 1
                                                                    u64 v170 = At<u64>((void*)v164, 0x178);  // warm 1
                                                                    if (v170 != 0) {  // warm 1
                                                                        f32 l27 = v166;  // warm 1
                                                                        u64 l28 = v170;  // warm 1
                                                                        for (;;) {  // warm 1
                                                                            u64 v171 = At<u64>((void*)l28, 0x18);  // warm 1
                                                                            u64 v172 = At<u64>((void*)l28, 0x20);  // warm 1
                                                                            u64 v173 = At<u64>((void*)l28, 0x28);  // warm 1
                                                                            u64 t221 = (u64)(v171 + (u64)((s64)v173 >> 1));  // warm 1
                                                                            u64 m299;  // warm 1
                                                                            if ((((u32)v173 >> 0) & 1) == 0) {  // warm 1
                                                                                m299 = v172;  // warm 1
                                                                            } else {
                                                                                u64 v174 = At<u64>((void*)t221, 0x0);  // warm 1
                                                                                u64 t222 = (u64)((u8*)v174) + v172;  // warm 1
                                                                                u64 v175 = At<u64>((void*)t222, 0x0);  // warm 1
                                                                                m299 = v175;  // warm 1
                                                                            }
                                                                            u64 v176 = At<u64>(loc8, 0x28);  // warm 1
                                                                            u64 v177 = At<u64>((void*)l28, 0x10);  // warm 1
                                                                            f32 r22 = ((f32 (*)(u64, u64, f32, f32, f32))m299)(t221, v176, l27, JUNK_S(1), JUNK_S(2));  // warm 1
                                                                            if (v177 == 0) {  // warm 1
                                                                                break;
                                                                            } else {
                                                                                f32 nl27 = r22;  // warm 1
                                                                                u64 nl28 = v177;  // warm 1
                                                                                l27 = nl27;  // warm 1
                                                                                l28 = nl28;  // warm 1
                                                                                continue;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                u32 m326;  // warm 1
                                                                u32 t223 = __atomic_fetch_sub((u32*)((u8*)v132 + 0x28), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                                                                m326 = (u32)(t223 == 0x1u);  // warm 1
                                                                if (m326 != 0) {  // warm 1
                                                                    u64 v178 = At<u64>(loc8, 0x30);  // warm 1
                                                                    u64 v179 = At<u64>((void*)v178, 0x0);  // warm 1
                                                                    u64 v180 = At<u64>((void*)v179, 0x8);  // warm 1
                                                                    ((void (*)(u64, f32, f32, f32))v180)(v178, JUNK_S(0), JUNK_S(1), JUNK_S(2));  // warm 1
                                                                    m331 = m291;  // warm 1
                                                                    m332 = m292;  // warm 1
                                                                    break;
                                                                } else {
                                                                    m331 = m291;  // warm 1
                                                                    m332 = m292;  // warm 1
                                                                    break;
                                                                }
                                                            } else {
                                                                u64 v181 = At<u64>(loc8, 0x30);  // warm 1
                                                                u64 v182 = At<u64>((void*)v181, 0x38);  // warm 1
                                                                l21 = v182;  // warm 1
                                                                continue;
                                                            }
                                                        }
                                                    }
                                                    m343 = m331;  // warm 1
                                                    m344 = m332;  // warm 1
                                                }
                                                m351 = m343;  // warm 1
                                                m352 = m344;  // warm 1
                                            }
                                            m367 = m351;  // warm 1
                                            m368 = m352;  // warm 1
                                        }
                                        u64 v183 = At<u64>(loc8, 0x8);  // warm 1
                                        u64 v184 = At<u64>(loc8, 0x40);  // warm 1
                                        m396 = v184;  // warm 1
                                        m383 = m367;  // warm 1
                                        m384 = m368;  // warm 1
                                        m395 = v183;  // warm 1
                                    } else {
                                        m396 = l16;
                                        m383 = l11;
                                        m384 = l12;
                                        m395 = l15;
                                    }
                                    m412 = m396;
                                    m399 = m383;
                                    m400 = m384;
                                    m411 = m395;
                                }
                                u64 r24 = Fn_Init4920D4(v110, m412);
                                m415 = m399;
                                m416 = m400;
                                m417 = r24;
                                m419 = m411;
                                m420 = m412;
                            }
                            m421 = 0.0f;
                            m422 = m415;
                            m423 = m416;
                            m424 = m417;
                            m426 = 0x0;
                            m427 = m419;
                            m428 = m420;
                        }
                        m431 = m421;
                        m432 = m422;
                        m433 = m423;
                        m434 = m424;
                        m436 = m426;
                        m437 = m427;
                        m438 = m428;
                    }
                    m441 = m431;
                    m442 = m432;
                    m443 = m433;
                    m444 = m434;
                    m446 = m436;
                    m447 = m437;
                    m448 = m438;
                }
                m451 = m441;
                m452 = m442;
                m453 = m443;
                m454 = m444;
                m456 = m446;
                m458 = m447;
                m459 = m448;
            }
            if ((u8*)t173 != (u8*)((u64)l17 + 0x4)) {
                f32 nl10 = m451;
                f32 nl11 = m452;
                f32 nl12 = m453;
                u64 nl13 = m454;
                u64 nl14 = m456;
                u64 nl15 = m458;
                u64 nl16 = m459;
                u64 nl17 = (u64)((u64)l17 + 0x4);
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                l14 = nl14;
                l15 = nl15;
                l16 = nl16;
                l17 = nl17;
                continue;
            } else {
                m469 = m458;
                m470 = m459;
                m465 = m454;
                break;
            }
        }
        m497 = m469;
        m481 = 0.0f;
        m482 = 0.0f;
        m483 = 0.0f;
        m484 = 0.0f;
        m499 = m470;
        m487 = m465;
    }
    u64 v185 = self->mUnk20;
    u64 v186 = At<u64>((void*)v185, 0xF0);
    u64 v187 = (u64)(s32)At<u32>((void*)v185, 0xE8);
    u64 m508;
    u64 m515;
    if ((u32)v187 == 0) {
        m508 = v186;
        goto tail2;
    }
    {
        u64 t227 = (u64)(v187 << 2);
        u64 l29 = v186;
        u64 l30 = t227;
        for (;;) {
            u32 v188 = At<u32>((void*)l29, 0x0);
            if (v188 == 0x3254E042u) {
                m508 = l29;
                goto tail2;
            } else {
                u64 t228 = (u64)(l30 - 0x4ull);
                if (l30 != 0x4ull) {
                    u64 nl29 = (u64)((u64)l29 + 0x4);
                    u64 nl30 = t228;
                    l29 = nl29;
                    l30 = nl30;
                    continue;
                } else {
                    break;
                }
            }
        }
        m515 = (u64)(u64)G_71013CE3C0;
        goto tail3;
    }
    tail2:;
    {
        u64 t229 = (u64)(v186 + (v187 << 2));
        u64 m511;
        if ((u8*)t229 == (u8*)m508) {
            m511 = (u64)(u64)G_71013CE3C0;  // warm 1
        } else {
            u64 v189 = At<u64>((void*)v185, 0xB0);
            u64 t230 = (u64)(m508 - v186);
            u64 t231 = (u64)(v189 + t230);
            m511 = t231;
        }
        m515 = m511;
    }
    tail3:;
    u32 v190 = At<u32>((void*)m515, 0x0);
    u64 m761;
    if ((u32)(v190 + 0x1u) == 0) {
        m761 = m487;
    } else {
        u64 t232 = (u64)((u64)v190 & 0x1FFFFull);
        u64 t234 = (u64)&((Elem10*)((u8*)m497))[t232];
        u64 v191 = At<u64>((void*)t234, 0x0);
        u64 m735;
        if (v191 == 0) {
            m735 = m487;
        } else {
            u32 v192 = At<u32>((void*)v191, 0x18);
            u64 m709;
            if (v192 != v190) {
                m709 = m487;
            } else {
                u32 v193 = (u32)At<u8>((void*)v191, 0x1C);
                u32 t235 = (u32)(v193 & 0x6u);
                u64 m683;
                if (t235 != 0x2u) {
                    m683 = m487;
                } else {
                    u64 v194 = At<u64>((void*)v191, 0x0);
                    u64 v195 = At<u64>((void*)v194, 0x10);
                    u64 r25 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v195)(v191, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m481, m482, m483, m484);
                    u64 m657;
                    if ((u32)r25 != 0x3254E042u) {
                        m657 = r25;
                    } else {
                        u64 v196 = self->mUnk20;
                        u64 v197 = At<u64>((void*)v196, 0xD0);
                        u64 v198 = (u64)(s32)At<u32>((void*)v196, 0xC8);
                        u64 m524;
                        u64 m531;
                        if ((u32)v198 == 0) {
                            m524 = v197;  // warm 1
                            goto tail4;  // warm 1
                        }
                        {
                            u64 t236 = (u64)(v198 << 2);
                            u64 l31 = v197;
                            u64 l32 = t236;
                            for (;;) {
                                u32 v199 = At<u32>((void*)l31, 0x0);
                                if (v199 == 0x3F069BE4u) {
                                    m524 = l31;  // warm 1
                                    goto tail4;  // warm 1
                                } else {
                                    u64 t237 = (u64)(l32 - 0x4ull);
                                    if (l32 != 0x4ull) {
                                        u64 nl31 = (u64)((u64)l31 + 0x4);
                                        u64 nl32 = t237;
                                        l31 = nl31;
                                        l32 = nl32;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m531 = (u64)(u64)G_71013CE3C0;
                            goto tail5;
                        }
                        tail4:;
                        {
                            u64 t238 = (u64)(v197 + (v198 << 2));
                            u64 m527;
                            if ((u8*)t238 != (u8*)m524) {
                                u64 v200 = At<u64>((void*)v196, 0xB0);
                                u64 t239 = (u64)(m524 - v197);
                                u64 t240 = (u64)(v200 + t239);
                                m527 = t240;
                            } else {
                                m527 = (u64)(u64)G_71013CE3C0;
                            }
                            m531 = m527;
                        }
                        tail5:;
                        u32 v201 = At<u32>((void*)m531, 0x0);
                        u64 m641;
                        if ((u32)(v201 + 0x1u) == 0) {
                            m641 = r25;
                        } else {
                            u64 t241 = (u64)((u64)v201 & 0x1FFFFull);
                            u64 t243 = (u64)&((Elem10*)((u8*)m497))[t241];
                            u64 v202 = At<u64>((void*)t243, 0x0);
                            u64 m625;
                            if (v202 == 0) {
                                m625 = r25;
                            } else {
                                u32 v203 = At<u32>((void*)v202, 0x18);
                                u64 m609;
                                if (v203 != v201) {
                                    m609 = r25;
                                } else {
                                    u32 v204 = (u32)At<u8>((void*)v202, 0x1C);
                                    u32 t244 = (u32)(v204 & 0x6u);
                                    u64 m593;
                                    if (t244 != 0x2u) {
                                        m593 = r25;
                                    } else {
                                        u64 v205 = At<u64>((void*)v202, 0x0);
                                        u64 v206 = At<u64>((void*)v205, 0x18);
                                        u64 r26 = ((u64 (*)(u64))v206)(v202);
                                        u64 m584;
                                        if ((u32)r26 != 0x3F069BE4u) {
                                            m584 = r26;
                                        } else {
                                            u64 v207 = At<u64>((void*)v202, 0x0);
                                            u64 v208 = At<u64>((void*)v207, 0x18);
                                            u64 r27 = ((u64 (*)(u64))v208)(v202);
                                            u64 m575;
                                            if ((u32)r27 != 0x3F069BE4u) {
                                                m575 = r27;
                                            } else {
                                                u64 v209 = At<u64>((void*)v202, 0x0);
                                                u64 v210 = At<u64>((void*)v209, 0x80);
                                                u64 r28 = ((u64 (*)(u64))v210)(v202);
                                                u64 r29 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                                At<u32>((void*)r29, 0x8) = 0x1;
                                                At<void*>((void*)r29, 0x0) = G_71017C7000;
                                                At<u8>((void*)r29, 0x14) = 0x0;
                                                At<u32>((void*)r29, 0x10) = 0x0;
                                                At<u32>((void*)r29, 0x18) = 0x0;
                                                At<void*>((void*)r29, 0x40) = (u8*)r29 + 0x20;
                                                At<u64>((void*)r29, 0x30) = 0x0;
                                                At<u64>((void*)r29, 0x38) = 0x0;
                                                u64 v211 = At<u64>((void*)r28, 0x30);
                                                u64 v212 = (u64)(s32)At<u32>((void*)r28, 0x0);
                                                u64 t245 = (u64)(v211 + (v212 << 4));
                                                Fn_710011B42C((u8*)r29 + 0x10, (u8*)r29 + 0x20, v211, t245);
                                                u64 v213 = At<u64>(self, 0x310);
                                                u64 m557;
                                                if (v213 == (u64)((u64)r29 + 0x10)) {
                                                    m557 = r29;
                                                } else {
                                                    u64 v214 = self->mUnk318;
                                                    u32 m538;
                                                    u32 t247 = __atomic_sub_fetch((u32*)((u8*)v214 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    m538 = t247;
                                                    if ((s32)m538 <= (s32)0x0u) {
                                                        u64 v215 = self->mUnk318;  // warm 1
                                                        u64 v216 = At<u64>((void*)v215, 0x0);  // warm 1
                                                        u64 v217 = At<u64>((void*)v216, 0x8);  // warm 1
                                                        ((void (*)(u64))v217)(v215);  // warm 1
                                                    }
                                                    self->mUnk318 = r29;
                                                    At<void*>(self, 0x310) = (u8*)r29 + 0x10;
                                                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    m557 = (u64)(u64)G_7101825338;
                                                }
                                                u32 m561;
                                                u32 t255 = __atomic_sub_fetch((u32*)((u8*)m557 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m561 = t255;
                                                if ((s32)m561 <= (s32)0x0u) {
                                                    u64 v218 = At<u64>((void*)m557, 0x0);  // warm 1
                                                    u64 v219 = At<u64>((void*)v218, 0x8);  // warm 1
                                                    ((void (*)(u64))v219)(m557);  // warm 1
                                                }
                                                At<u8>(loc70, 0x30) = 0x1;
                                                Floats4f r33 = Fn_memcpy((u64)(u64)(loc70 + 0x0), G_71013C0168, 0x30);
                                                u64 r34 = Fn_71001A4E38(v191, m499, (u8*)self + 0x310, (loc70 + 0x0), r33.f0, r33.f1, r33.f2, r33.f3);
                                                m575 = r34;
                                            }
                                            m584 = m575;
                                        }
                                        m593 = m584;
                                    }
                                    m609 = m593;
                                }
                                m625 = m609;
                            }
                            m641 = m625;
                        }
                        m657 = m641;
                    }
                    m683 = m657;
                }
                m709 = m683;
            }
            m735 = m709;
        }
        m761 = m735;
    }
    return m761;
}
