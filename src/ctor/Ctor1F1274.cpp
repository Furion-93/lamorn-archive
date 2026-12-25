// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Result Fn_710020E140(u64, u64, u64, u64, f32, f32) __asm__("Fn_710020E140");
void Fn_710044BDD8(void*) __asm__("Fn_710044BDD8");
Result Fn_71011D5568(void*) __asm__("Fn_71011D5568");
void Fn_CopyRotation92DB64(void*, void*) __asm__("_Z18CopyRotation92DB64P10Rows92DB64PKS_");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
f32 Fn_RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");
Result Fn_RotationPart4AE308(u64) __asm__("_Z18RotationPart4AE308RK8Matrix34");
void Fn_RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");
f32 Fn_acosf(f32) __asm__("acosf");

struct Obj1F1274 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0xA0];
    u32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
    f32 mUnkC8;  // 0xC8
    f32 mUnkCC;  // 0xCC
    f32 mUnkD0;  // 0xD0
    f32 mUnkD4;  // 0xD4
    u8 mUnkD8;  // 0xD8
    u8 mPadD9[0x7];
    u8 mUnkE0;  // 0xE0
    u8 mPadE1[0x17];
    u32 mUnkF8;  // 0xF8
    u32 mUnkFC;  // 0xFC
    f32 mUnk100;  // 0x100
    f32 mUnk104;  // 0x104
    u8 mUnk108;  // 0x108
    u8 mUnk109;  // 0x109
    u8 mPad10A[0x2];
    u8 mUnk10C;  // 0x10C
    u8 mPad10D[0x2];
    u8 mUnk10F;  // 0x10F
};

void Fn_71001F1274(f32 f0, Obj1F1274* self, u64 a1) __asm__("Fn_71001F1274");

// 0x71001F1274
void Fn_71001F1274(f32 f0, Obj1F1274* self, u64 a1) {
    alignas(16) u8 loc0[0x50];
    alignas(16) u8 loc50[0x30];
    u64 v0 = self->mUnk08;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x8);
    u32 v3 = self->mUnkC0;
    f32 m134;
    f32 m133;
    f32 m131;
    f32 m132;
    if ((u32)(v3 + 0x1u) == 0) {
        m134 = 0.0f;
        m133 = 0.0f;
        m131 = 0.0f;
        m132 = 0.0f;
    } else {
        u64 t0 = (u64)((u64)v3 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v4 = At<u64>((void*)t2, 0x0);
        f32 m129;
        f32 m128;
        f32 m126;
        f32 m127;
        if (v4 == 0) {
            m129 = 0.0f;
            m128 = 0.0f;
            m126 = 0.0f;
            m127 = 0.0f;
        } else {
            u32 v5 = At<u32>((void*)v4, 0x18);
            f32 m124;
            f32 m123;
            f32 m121;
            f32 m122;
            if (v5 != v3) {
                m124 = 0.0f;
                m123 = 0.0f;
                m121 = 0.0f;
                m122 = 0.0f;
            } else {
                u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
                u32 t3 = (u32)(v6 & 0x6u);
                f32 m119;
                f32 m118;
                f32 m116;
                f32 m117;
                if (t3 != 0x2u) {
                    m119 = 0.0f;
                    m118 = 0.0f;
                    m116 = 0.0f;
                    m117 = 0.0f;
                } else {
                    u64 v7 = At<u64>((void*)v4, 0x20);
                    f32 m114;
                    f32 m113;
                    f32 m111;
                    f32 m112;
                    if (v7 != 0) {
                        u32 v8 = self->mUnkFC;
                        new ((loc50 + 0x0)) Result(Fn_NodeMatrixA7714(v2, (u64)v8));
                        u64 v9 = self->mUnk18;
                        u32 v10 = (u32)At<u8>((void*)v9, 0x7F);
                        if (v10 != 0) {
                            u64 v11 = self->mUnk10;
                            u64 v12 = At<u64>((void*)v11, 0x38);
                            new ((loc0 + 0x20)) Result(Fn_RotationPart4AE308(v12));
                            Fn_CopyRotation92DB64((loc50 + 0x0), (loc0 + 0x20));
                        }
                        u64 v13 = At<u64>((void*)v7, 0x38);
                        f32 v14 = At<f32>((void*)v13, 0x44);
                        f32 v15 = At<f32>((void*)v13, 0x3C);
                        f32 v16 = At<f32>((void*)v13, 0x40);
                        new ((loc0 + 0x20)) Result(Fn_710020E140(a1, v7, 0xFFFFFFFF, 0x0, 0.0f, -1.0f));
                        u32 v17 = (u32)At<u8>(loc0, 0x44);
                        u64 m6;
                        f32 m4;
                        f32 m5;
                        f32 m3;
                        if (v17 == 0) {
                            u32 v18 = (u32)self->mUnk109;
                            u64 v19 = self->mUnk18;
                            f32 m1;
                            if (v18 == 0) {
                                m1 = v16;
                            } else {
                                u32 v20 = (u32)self->mUnk10F;
                                f32 m0;
                                if (v20 != 0) {
                                    m0 = v16;
                                } else {
                                    f32 v21 = At<f32>((void*)v19, 0x68);
                                    f32 t4 = v16 + v21;
                                    m0 = t4;
                                }
                                m1 = m0;
                            }
                            m6 = v19;
                            m4 = v15;
                            m5 = m1;
                            m3 = v14;
                        } else {
                            f32 v22 = At<f32>(loc0, 0x20);
                            f32 v23 = At<f32>(loc0, 0x24);
                            f32 v24 = At<f32>(loc0, 0x28);
                            u64 v25 = self->mUnk18;
                            m6 = v25;
                            m4 = v22;
                            m5 = v23;
                            m3 = v24;
                        }
                        u32 v26 = (u32)At<u8>((void*)m6, 0x81);
                        f32 m14;
                        if (v26 != 0) {
                            u32 v27 = (u32)self->mUnkD8;
                            if (v27 == 0) {
                                self->mUnkCC = m4;
                                self->mUnkD0 = m5;
                                self->mUnkD4 = m3;
                                self->mUnkD8 = 0x1;
                            } else {
                                f32 v28 = self->mUnkCC;
                                f32 v29 = self->mUnkD0;
                                f32 v30 = self->mUnkD4;
                                f32 t5 = m5 - v29;
                                f32 t6 = m4 - v28;
                                f32 t7 = m3 - v30;
                                f32 t8 = t5 * t5;
                                f32 v31 = At<f32>((void*)m6, 0x6C);
                                self->mUnkCC = m4;
                                self->mUnkD0 = m5;
                                self->mUnkD4 = m3;
                                f32 t9 = __builtin_elementwise_fma(t6, t6, t8);
                                f32 t10 = v31 * f0;
                                f32 t11 = __builtin_elementwise_fma(t7, t7, t9);
                                f32 v32 = self->mUnkC4;
                                f32 t12 = t10 * t10;
                                f32 t13 = v32 + f0;
                                f32 t14 = (!(t11 <= t12)) ? 0.0f : t13;
                                self->mUnkC4 = t14;
                            }
                            f32 v33 = self->mUnkC8;
                            f32 m12;
                            if (!(v33 <= 0.0f)) {
                                m12 = v33;
                            } else {
                                f32 v34 = self->mUnkC4;
                                f32 v35 = At<f32>((void*)m6, 0x70);
                                f32 m8;
                                if (!(v34 > v35)) {
                                    m8 = v33;
                                } else {
                                    u64 v36 = self->mUnk08;
                                    u64 v37 = At<u64>((void*)v36, 0x0);
                                    u64 v38 = At<u64>((void*)v37, 0x0);
                                    u64 v39 = At<u64>((void*)v38, 0x90);
                                    new ((loc0 + 0x20)) Result(Fn_71011D5568((u8*)m6 + 0x54));
                                    f32 v40 = At<f32>(loc0, 0x20);
                                    f32 v41 = At<f32>(loc0, 0x24);
                                    f32 r5 = Fn_RandomRangeF(v39, v40, v41);
                                    self->mUnkC8 = r5;
                                    Fn_710044BDD8((loc0 + 0x20));
                                    f32 v42 = self->mUnkC8;
                                    m8 = v42;
                                }
                                m12 = m8;
                            }
                            f32 t15 = m12 - f0;
                            self->mUnkC8 = t15;
                            m14 = t15;
                        } else {
                            f32 v43 = self->mUnkC8;
                            m14 = v43;
                        }
                        f32 m104;
                        f32 m109;
                        f32 m105;
                        if (m14 > 0.0f) {
                            f32 v44 = self->mUnk104;
                            f32 v45 = self->mUnk100;
                            m104 = v45;
                            m109 = v44;
                            m105 = v44;
                        } else {
                            f32 v46 = At<f32>(loc50, 0xC);
                            f32 v47 = At<f32>(loc50, 0x10);
                            f32 v48 = At<f32>(loc50, 0x0);
                            f32 t16 = m4 - v46;
                            f32 v49 = At<f32>(loc50, 0x1C);
                            f32 v50 = At<f32>(loc50, 0x20);
                            f32 t17 = m5 - v49;
                            f32 v51 = At<f32>(loc50, 0x2C);
                            f32 t18 = m3 - v51;
                            f32 t19 = t17 * v47;
                            f32 t20 = __builtin_elementwise_fma(v48, t16, t19);
                            f32 t21 = __builtin_elementwise_fma(v50, t18, t20);
                            u32 t22 = __builtin_bit_cast(u32, t21);
                            f32 m95;
                            f32 m99;
                            f32 m96;
                            if ((u32)(0x7F800000u & (u32)~t22) == 0) {
                                m95 = 0.0f;
                                m99 = 0.0f;
                                m96 = 0.0f;
                            } else {
                                f32 v52 = At<f32>(loc50, 0x4);
                                f32 v53 = At<f32>(loc50, 0x14);
                                f32 t23 = t17 * v53;
                                f32 t24 = __builtin_elementwise_fma(v52, t16, t23);
                                f32 v54 = At<f32>(loc50, 0x24);
                                f32 t25 = __builtin_elementwise_fma(v54, t18, t24);
                                u32 t26 = __builtin_bit_cast(u32, t25);
                                f32 m87;
                                f32 m90;
                                f32 m88;
                                if ((u32)(0x7F800000u & (u32)~t26) == 0) {
                                    m87 = 0.0f;
                                    m90 = 0.0f;
                                    m88 = 0.0f;
                                } else {
                                    f32 v55 = At<f32>(loc50, 0x18);
                                    f32 t27 = t17 * v55;
                                    f32 v56 = At<f32>(loc50, 0x8);
                                    f32 v57 = At<f32>(loc50, 0x28);
                                    f32 t28 = __builtin_elementwise_fma(v56, t16, t27);
                                    f32 t29 = __builtin_elementwise_fma(v57, t18, t28);
                                    u32 t30 = __builtin_bit_cast(u32, t29);
                                    f32 m80;
                                    f32 m82;
                                    f32 m81;
                                    if ((u32)(0x7F800000u & (u32)~t30) == 0) {
                                        m80 = 0.0f;
                                        m82 = 0.0f;
                                        m81 = 0.0f;
                                    } else {
                                        f32 t31 = t25 * t25;
                                        f32 t32 = __builtin_elementwise_fma(t21, t21, t31);
                                        f32 v58 = G_71013BE960;
                                        f32 t33 = __builtin_elementwise_fma(t29, t29, t32);
                                        f32 m73;
                                        f32 m75;
                                        f32 m74;
                                        if (!(t33 >= v58)) {
                                            m73 = 0.0f;
                                            m75 = 0.0f;
                                            m74 = 0.0f;
                                        } else {
                                            f32 t34 = t21 * t21;
                                            f32 t35 = __builtin_elementwise_fma(t29, t29, t34);
                                            v4f t36 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                            f32 m16;
                                            if (!(t35 > 0.0f)) {
                                                m16 = 0.0f;
                                            } else {
                                                f64 v59 = G_71013BF2E0;
                                                v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 0), t36, 0);
                                                v4f t38 = vcombine_f32(vget_low_f32(vmaxq_f32(t37, vreinterpretq_f32_f64(vsetq_lane_f64(v59, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t39 = vcombine_f32(vrsqrte_f32(vget_low_f32(t38)), vdup_n_f32(0));
                                                v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
                                                v4f t41 = vcombine_f32(vrsqrts_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
                                                v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t41)), vdup_n_f32(0));
                                                v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
                                                v4f t44 = vcombine_f32(vrsqrts_f32(vget_low_f32(t38), vget_low_f32(t43)), vdup_n_f32(0));
                                                v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t44)), vdup_n_f32(0));
                                                f32 t46 = t35 * vgetq_lane_f32(t45, 0);
                                                m16 = t46;
                                            }
                                            f32 m26;
                                            v4f m30;
                                            f32 m29;
                                            if (!(m16 > 1.1920928955078125e-07f)) {
                                                m26 = 0.0f;
                                                m30 = t36;
                                                m29 = t35;
                                            } else {
                                                v4f t47 = vcombine_f32(vrsqrte_f32(vget_low_f32(t36)), vdup_n_f32(0));
                                                v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t47)), vdup_n_f32(0));
                                                v4f t49 = vcombine_f32(vrsqrts_f32(vget_low_f32(t36), vget_low_f32(t48)), vdup_n_f32(0));
                                                v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
                                                v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
                                                v4f t52 = vcombine_f32(vrsqrts_f32(vget_low_f32(t36), vget_low_f32(t51)), vdup_n_f32(0));
                                                v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
                                                f32 m20;
                                                v4f m24;
                                                f32 m23;
                                                if (!(vgetq_lane_f32(t53, 0) > 1.1920928955078125e-07f)) {
                                                    m20 = 0.0f;
                                                    m24 = t36;
                                                    m23 = t35;
                                                } else {
                                                    f32 t54 = __builtin_elementwise_fma(t21, 0.0f, t29);
                                                    f32 t55 = m16 * vgetq_lane_f32(t53, 0);
                                                    f32 t56 = t54 / t55;
                                                    At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t36), 0);
                                                    At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t36), 1);
                                                    At<u64>(loc0, 0x10) = (u64)__builtin_bit_cast(u32, t35);
                                                    At<u64>(loc0, 0x18) = 0x0;
                                                    f32 t57 = -1.0f - t56;
                                                    f32 t58 = (t57 >= 0.0f) ? -1.0f : t56;
                                                    f32 t59 = t58 + -1.0f;
                                                    f32 t60 = (t59 >= 0.0f) ? 1.0f : t58;
                                                    f32 r7 = Fn_acosf(t60);
                                                    u64 v60 = At<u64>(loc0, 0x0);
                                                    u64 v61 = At<u64>(loc0, 0x8);
                                                    u64 v62 = At<u64>(loc0, 0x10);
                                                    u64 v63 = At<u64>(loc0, 0x18);
                                                    m20 = r7;
                                                    m24 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61)));
                                                    m23 = __builtin_bit_cast(f32, (u32)v62);
                                                }
                                                m26 = m20;
                                                m30 = m24;
                                                m29 = m23;
                                            }
                                            f32 t61 = -(m26);
                                            f32 v64 = G_71013BE4D4;
                                            u64 v65 = self->mUnk18;
                                            f32 t62 = t29 * 0.0f;
                                            f32 t63 = t21 - t62;
                                            f32 t64 = (t63 >= 0.0f) ? m26 : t61;
                                            f32 t65 = t64 * v64;
                                            f32 v66 = At<f32>((void*)v65, 0x38);
                                            f32 t66 = t65 / v66;
                                            f32 t67 = -1.0f - t66;
                                            f32 t68 = (t67 >= 0.0f) ? -1.0f : t66;
                                            f32 t69 = t68 + -1.0f;
                                            f32 t70 = (t69 >= 0.0f) ? 1.0f : t68;
                                            At<f32>(loc0, 0x10) = t70;
                                            f32 t71 = __builtin_elementwise_fma(t25, t25, t34);
                                            f32 t72 = __builtin_elementwise_fma(t29, t29, t71);
                                            f32 m31;
                                            if (!(t72 > 0.0f)) {
                                                m31 = 0.0f;
                                            } else {
                                                f64 v67 = G_71013BF2E0;
                                                v4f t73 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t72, vdupq_n_f32(0), 0), 0), m30, 0);
                                                v4f t74 = vcombine_f32(vget_low_f32(vmaxq_f32(t73, vreinterpretq_f32_f64(vsetq_lane_f64(v67, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t75 = vcombine_f32(vrsqrte_f32(vget_low_f32(t74)), vdup_n_f32(0));
                                                v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t75)), vdup_n_f32(0));
                                                v4f t77 = vcombine_f32(vrsqrts_f32(vget_low_f32(t74), vget_low_f32(t76)), vdup_n_f32(0));
                                                v4f t78 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t77)), vdup_n_f32(0));
                                                v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t78)), vdup_n_f32(0));
                                                v4f t80 = vcombine_f32(vrsqrts_f32(vget_low_f32(t74), vget_low_f32(t79)), vdup_n_f32(0));
                                                v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t80)), vdup_n_f32(0));
                                                f32 t82 = t72 * vgetq_lane_f32(t81, 0);
                                                m31 = t82;
                                            }
                                            f32 m43;
                                            u64 m47;
                                            if (!(m29 > 0.0f)) {
                                                m43 = 0.0f;
                                                m47 = v65;
                                            } else {
                                                f32 m38;
                                                u64 m42;
                                                if (!(m31 > 1.1920928955078125e-07f)) {
                                                    m38 = 0.0f;
                                                    m42 = v65;
                                                } else {
                                                    v4f t83 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m29, vdupq_n_f32(0), 0), 0), m30, 0);
                                                    f64 v68 = G_71013BF2E0;
                                                    v4f t84 = vcombine_f32(vget_low_f32(vmaxq_f32(t83, vreinterpretq_f32_f64(vsetq_lane_f64(v68, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    v4f t85 = vcombine_f32(vrsqrte_f32(vget_low_f32(t84)), vdup_n_f32(0));
                                                    v4f t86 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t85)), vdup_n_f32(0));
                                                    v4f t87 = vcombine_f32(vrsqrts_f32(vget_low_f32(t84), vget_low_f32(t86)), vdup_n_f32(0));
                                                    v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t87)), vdup_n_f32(0));
                                                    v4f t89 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t88)), vdup_n_f32(0));
                                                    v4f t90 = vcombine_f32(vrsqrts_f32(vget_low_f32(t84), vget_low_f32(t89)), vdup_n_f32(0));
                                                    v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t90)), vdup_n_f32(0));
                                                    f32 t92 = m29 * vgetq_lane_f32(t91, 0);
                                                    f32 m33;
                                                    u64 m37;
                                                    if (!(t92 > 1.1920928955078125e-07f)) {
                                                        m33 = 0.0f;
                                                        m37 = v65;
                                                    } else {
                                                        f32 t93 = t25 * 0.0f;
                                                        f32 t94 = __builtin_elementwise_fma(t21, t21, t93);
                                                        f32 t95 = m31 * t92;
                                                        f32 t96 = __builtin_elementwise_fma(t29, t29, t94);
                                                        f32 t97 = t96 / t95;
                                                        f32 t98 = -1.0f - t97;
                                                        f32 t99 = (t98 >= 0.0f) ? -1.0f : t97;
                                                        f32 t100 = t99 + -1.0f;
                                                        f32 t101 = (t100 >= 0.0f) ? 1.0f : t99;
                                                        f32 r8 = Fn_acosf(t101);
                                                        u64 v69 = self->mUnk18;
                                                        m33 = r8;
                                                        m37 = v69;
                                                    }
                                                    m38 = m33;
                                                    m42 = m37;
                                                }
                                                m43 = m38;
                                                m47 = m42;
                                            }
                                            f32 t102 = -(m43);
                                            f32 t103 = (t25 >= 0.0f) ? m43 : t102;
                                            u64 t104 = (u64)((t25 > 0.0f) ? 0x30ull : 0x34ull);
                                            u64 t105 = (u64)((u8*)m47) + t104;
                                            f32 v70 = At<f32>((void*)t105, 0x0);
                                            u32 v71 = (u32)self->mUnk10C;
                                            f32 t106 = t103 * v64;
                                            f32 t107 = t106 / v70;
                                            f32 t108 = -1.0f - t107;
                                            f32 t109 = (t108 >= 0.0f) ? -1.0f : t107;
                                            f32 t110 = t109 + -1.0f;
                                            f32 t111 = __builtin_fabsf(t65);
                                            f32 t112 = (t110 >= 0.0f) ? 1.0f : t109;
                                            f32 m69;
                                            f32 m71;
                                            f32 m70;
                                            if (v71 != 0) {
                                                f32 v72 = At<f32>((void*)m47, 0x50);
                                                f32 m54;
                                                f32 m56;
                                                f32 m55;
                                                if (!(t111 > v72)) {
                                                    f32 v73 = At<f32>((void*)m47, 0x48);
                                                    f32 m51;
                                                    f32 m53;
                                                    f32 m52;
                                                    if (t106 > v73) {
                                                        m51 = 0.0f;
                                                        m53 = 0.0f;
                                                        m52 = 0.0f;
                                                    } else {
                                                        f32 v74 = At<f32>((void*)m47, 0x4C);
                                                        f32 t113 = -(v74);
                                                        f32 m48;
                                                        f32 m50;
                                                        f32 m49;
                                                        if (t106 < t113) {
                                                            m48 = 0.0f;
                                                            m50 = 0.0f;
                                                            m49 = 0.0f;
                                                        } else {
                                                            f32 v75 = At<f32>(loc0, 0x10);
                                                            self->mUnk10C = 0x0;
                                                            m48 = v75;
                                                            m50 = t112;
                                                            m49 = t112;
                                                        }
                                                        m51 = m48;
                                                        m53 = m50;
                                                        m52 = m49;
                                                    }
                                                    m54 = m51;
                                                    m56 = m53;
                                                    m55 = m52;
                                                } else {
                                                    m54 = 0.0f;
                                                    m56 = 0.0f;
                                                    m55 = 0.0f;
                                                }
                                                m69 = m54;
                                                m71 = m56;
                                                m70 = m55;
                                            } else {
                                                f32 v76 = At<f32>((void*)m47, 0x44);
                                                f32 m65;
                                                f32 m67;
                                                f32 m66;
                                                if (t111 > v76) {
                                                    self->mUnk10C = 0x1;
                                                    m65 = 0.0f;
                                                    m67 = 0.0f;
                                                    m66 = 0.0f;
                                                } else {
                                                    f32 v77 = At<f32>((void*)m47, 0x3C);
                                                    f32 m61;
                                                    f32 m63;
                                                    f32 m62;
                                                    if (t106 > v77) {
                                                        self->mUnk10C = 0x1;
                                                        m61 = 0.0f;
                                                        m63 = 0.0f;
                                                        m62 = 0.0f;
                                                    } else {
                                                        f32 v78 = At<f32>((void*)m47, 0x40);
                                                        f32 t114 = -(v78);
                                                        f32 v79 = At<f32>(loc0, 0x10);
                                                        f32 m57;
                                                        f32 m59;
                                                        f32 m58;
                                                        if (t106 < t114) {
                                                            self->mUnk10C = 0x1;
                                                            m57 = 0.0f;
                                                            m59 = 0.0f;
                                                            m58 = 0.0f;
                                                        } else {
                                                            m57 = v79;
                                                            m59 = t112;
                                                            m58 = t112;
                                                        }
                                                        m61 = m57;
                                                        m63 = m59;
                                                        m62 = m58;
                                                    }
                                                    m65 = m61;
                                                    m67 = m63;
                                                    m66 = m62;
                                                }
                                                m69 = m65;
                                                m71 = m67;
                                                m70 = m66;
                                            }
                                            m73 = m69;
                                            m75 = m71;
                                            m74 = m70;
                                        }
                                        m80 = m73;
                                        m82 = m75;
                                        m81 = m74;
                                    }
                                    m87 = m80;
                                    m90 = m82;
                                    m88 = m81;
                                }
                                m95 = m87;
                                m99 = m90;
                                m96 = m88;
                            }
                            m104 = m95;
                            m109 = m99;
                            m105 = m96;
                        }
                        m114 = m104;
                        m113 = m109;
                        m111 = m104;
                        m112 = m105;
                    } else {
                        m114 = 0.0f;
                        m113 = 0.0f;
                        m111 = 0.0f;
                        m112 = 0.0f;
                    }
                    m119 = m114;
                    m118 = m113;
                    m116 = m111;
                    m117 = m112;
                }
                m124 = m119;
                m123 = m118;
                m121 = m116;
                m122 = m117;
            }
            m129 = m124;
            m128 = m123;
            m126 = m121;
            m127 = m122;
        }
        m134 = m129;
        m133 = m128;
        m131 = m126;
        m132 = m127;
    }
    u64 v80 = self->mUnk18;
    u32 v81 = (u32)self->mUnkE0;
    f32 v82 = self->mUnk100;
    u64 t115 = (u64)((v81 == 0x0u) ? (u64)((u64)v80 + 0x64) : (u64)((u64)self + 0xDC));
    f32 v83 = At<f32>((void*)t115, 0x0);
    f32 t116 = v83 * f0;
    f32 t117 = 1.0f - t116;
    f32 t118 = m134 * t116;
    f32 t119 = m133 * t116;
    f32 t120 = __builtin_elementwise_fma(v82, t117, t118);
    f32 v84 = self->mUnk104;
    f32 t121 = __builtin_elementwise_fma(v84, t117, t119);
    self->mUnk100 = t120;
    f32 t122 = __builtin_fabsf(t120 - m131);
    f32 v85 = G_71013BEC88;
    f32 t123 = __builtin_fabsf(t121 - m132);
    self->mUnk104 = t121;
    u32 t124 = (u32)((t122 < v85) ? 1 : 0);
    u32 t125 = (u32)((!(t123 < v85)) ? 0x0u : t124);
    self->mUnk108 = (u8)t125;
    u32 v86 = self->mUnkF8;
    if (!(((v86 >> 31) & 1) != 0)) {
        u64 v87 = At<u64>((void*)v2, 0x8);
        u32 v88 = (u32)At<u16>((void*)v87, 0x3C);
        if (!((s32)v86 >= (s32)v88)) {
            u64 v89 = At<u64>((void*)v87, 0x48);
            u64 t126 = (u64)&((u64*)(v89))[(u64)v86];
            u64 v90 = At<u64>((void*)t126, 0x0);
            if (!(v90 == 0)) {
                u32 v91 = (u32)At<u16>((void*)v90, 0x11);
                u32 t127 = (u32)(v91 & 0x107Fu);
                if (!(t127 != 0x1002u)) {
                    u32 v92 = At<u32>((void*)v90, 0x2C);
                    if (!((s32)v92 < (s32)0x1u)) {
                        u32 v93 = (u32)At<u16>((void*)v2, 0x16);
                        u64 t128 = (u64)(v2 + (u64)v93);
                        u64 t129 = (u64)(t128 + 0x30ull);
                        f32 l0 = t123;
                        u64 l1 = (u64)v88;
                        u64 l2 = 0x0;
                        u64 l3 = t129;
                        u64 l4 = (u64)((u64)v90 + 0x30);
                        for (;;) {
                            u64 t130 = (u64)&((f32*)(l4))[l2];
                            u32 v94 = At<u32>((void*)t130, 0x0);
                            u64 t131 = (u64)&((f32*)((u8*)self + 0x100))[l2];
                            u32 v95 = At<u32>((void*)t131, 0x0);
                            u64 m136;
                            u64 m137;
                            if (((v94 >> 31) & 1) != 0) {
                                At<u64>(loc0, 0x10) = l3;
                                At<u64>(loc0, 0x0) = l4;
                                Fn_RunOpsE56A68(t128, (u64)v94, (u64)v95);
                                u64 v96 = At<u64>(loc0, 0x0);
                                u64 v97 = At<u64>(loc0, 0x10);
                                m136 = v97;
                                m137 = v96;
                            } else {
                                u64 t132 = (u64)(((u64)v94 >> 21) & 0x7);
                                u64 t133 = (u64)((u64)v94 & 0x3Full);
                                u64 t134 = (u64)&((u64*)(l3))[t132];
                                u64 v98 = At<u64>((void*)t134, 0x0);
                                u64 t135 = (u64)&((u64*)(v98))[t133];
                                u64 v99 = At<u64>((void*)t135, 0x0);
                                u32 t136 = (u32)((v94 >> 6) & 0x3FF);
                                u64 t137 = (u64)&((f32*)(v99))[(u64)(u32)t136];
                                At<u32>((void*)t137, 0x4) = v95;
                                m136 = l3;
                                m137 = l4;
                            }
                            u64 v100 = (u64)(s32)At<u32>((void*)v90, 0x2C);
                            if ((s64)(u64)((u64)l2 + 0x1) < (s64)v100) {
                                u64 nl1 = v100;
                                u64 nl2 = (u64)((u64)l2 + 0x1);
                                u64 nl3 = m136;
                                u64 nl4 = m137;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
        }
    }
}
