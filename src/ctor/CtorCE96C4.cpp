// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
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

extern const f32 G_71013BE600 __asm__("g_71013BE600");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern const f32 G_71013BECC8 __asm__("g_71013BECC8");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
void Fn_710068EEF0(void*, u64) __asm__("Fn_710068EEF0");
void Fn_710068EFB4(void*, u64, u64) __asm__("Fn_710068EFB4");
Result Fn_71006B87BC(void*, u64, void*, void*, f32) __asm__("Fn_71006B87BC");
u64 Fn_71006B8DD8(u64, u64) __asm__("Fn_71006B8DD8");
u64 Fn_FindEntity557010(u64, u64) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");
u64 Fn_FindLinkedRecord666548(u64, u64) __asm__("_Z22FindLinkedRecord666548PK9ParamUserP11EntityWorld");
void Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
Floats3f Fn_Obj6B91E8_BoundsCenter(u64) __asm__("_ZNK9Obj6B91E812BoundsCenterEv");
void Fn_PositionedA76AA8_SetPosition(void*, void*) __asm__("_ZN16PositionedA76AA811SetPositionERK10Vec3A76AA8");
Floats3f Fn_QueryValue447820(u64, u64) __asm__("_Z16QueryValue447820RK8ParamSetP11EntityWorld");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct ObjCE96C4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x94];
    u32 mUnkBC;  // 0xBC
    f32 mUnkC0;  // 0xC0
    u8 mPadC4[0x3C];
    u8 mUnk100;  // 0x100
    u8 mPad101[0x3];
    u32 mUnk104;  // 0x104
    u8 mPad108[0x64];
    u8 mUnk16C;  // 0x16C
    u8 mPad16D[0x3];
    u32 mUnk170;  // 0x170
    u8 mPad174[0x50];
    f32 mUnk1C4;  // 0x1C4
    u8 mPad1C8[0x38];
    u8 mUnk200;  // 0x200
};

void InitCE96C4(ObjCE96C4* self, u64 a1);

// 0x7100CE96C4
void InitCE96C4(ObjCE96C4* self, u64 a1) {
    alignas(4) u8 loc54[0x5C];
    alignas(4) u8 loc24[0x30];
    alignas(8) u8 loc18[0xC];
    alignas(4) u8 locC[0xC];
    alignas(8) u8 loc0[0xC];
    f32 v0 = self->mUnk1C4;
    f32 v1 = G_71013BECC8;
    f32 t0 = v0 + v1;
    f32 v2 = G_71013BEC88;
    u32 v3 = (u32)self->mUnk200;
    f32 t1 = (t0 >= 0.0f) ? v0 : v2;
    self->mUnk1C4 = t1;
    if (v3 != 0) {
        u64 v4 = self->mUnk20;
        u64 r0 = Fn_FindEntity557010(v4, a1);
        if (!(r0 == 0)) {
            u64 r1 = Fn_FindLinkedRecord666548(r0, a1);
            if (!(r1 == 0)) {
                u64 v5 = self->mUnk20;
                Floats3f r2 = Fn_QueryValue447820(v5, a1);
                At<f32>(loc24, 0x0) = r2.f0;
                At<f32>(loc24, 0x4) = r2.f1;
                At<f32>(loc24, 0x8) = r2.f2;
                Floats3f r3 = Fn_SafeNormalized((loc24 + 0x0));
                if (!(r3.f0 == 0.0f)) {
                    u32 v6 = self->mUnkBC;
                    if (!((u32)(v6 + 0x1u) == 0)) {
                        u64 r4 = Fn_71006B8DD8(a1, (u64)v6);
                        if (!(r4 == 0)) {
                            Floats3f r5 = Fn_Obj6B91E8_BoundsCenter(r1);
                            At<f32>(loc54, 0x0) = r5.f0;
                            At<f32>(loc54, 0x4) = r5.f1;
                            f32 v7 = self->mUnkC0;
                            At<f32>(loc54, 0x8) = r5.f2;
                            new ((loc24 + 0x0)) Result(Fn_71006B87BC(self, a1, (loc54 + 0x0), (u8*)self + 0xBC, v7));
                            f32 v8 = At<f32>(loc24, 0x4);
                            f32 t2 = -(r3.f2 * v8);
                            f32 v9 = At<f32>(loc24, 0x14);
                            f32 v10 = At<f32>(loc24, 0x24);
                            f32 t3 = -(r3.f1 * v10);
                            f32 t4 = __builtin_elementwise_fma(v9, r3.f2, t3);
                            f32 t5 = __builtin_elementwise_fma(v10, r3.f0, t2);
                            f32 t6 = -(r3.f0 * v9);
                            f32 t7 = __builtin_elementwise_fma(v8, r3.f1, t6);
                            f32 t8 = t5 * t5;
                            f32 t9 = __builtin_elementwise_fma(t4, t4, t8);
                            At<f32>(loc18, 0x0) = t4;
                            At<f32>(loc18, 0x4) = t5;
                            At<f32>(loc18, 0x8) = t7;
                            f32 t10 = __builtin_elementwise_fma(t7, t7, t9);
                            f32 v11 = G_71013BE600;
                            if (!(!(t10 >= v11))) {
                                f32 v12 = At<f32>((void*)r1, 0xA8);
                                f32 v13 = At<f32>((void*)r1, 0xAC);
                                f32 v14 = At<f32>((void*)r1, 0xB0);
                                Fn_NormalizedSafe((loc0 + 0x0), (loc18 + 0x0));
                                f32 t11 = v12 * v12;
                                f32 t12 = __builtin_elementwise_fma(v13, v13, t11);
                                f32 t13 = __builtin_elementwise_fma(v14, v14, t12);
                                f32 m0;
                                if (!(t13 > 0.0f)) {
                                    m0 = 0.0f;
                                } else {
                                    v4f t14 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                    f64 v15 = G_71013BF2E0;
                                    v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 0), t14, 0);
                                    v4f t16 = vcombine_f32(vget_low_f32(vmaxq_f32(t15, vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t17 = vcombine_f32(vrsqrte_f32(vget_low_f32(t16)), vdup_n_f32(0));
                                    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                                    v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                                    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                                    v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                                    v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t21)), vdup_n_f32(0));
                                    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                                    f32 t24 = t13 * vgetq_lane_f32(t23, 0);
                                    m0 = t24;
                                }
                                f32 v16 = At<f32>(loc0, 0x0);
                                f32 v17 = At<f32>(loc0, 0x4);
                                f32 v18 = At<f32>(loc0, 0x8);
                                f32 t25 = m0 * v17;
                                f32 t26 = m0 * v16;
                                f32 t27 = m0 * v18;
                                At<f32>(locC, 0x0) = t26;
                                At<f32>(locC, 0x4) = t25;
                                At<f32>(locC, 0x8) = t27;
                                Fn_PositionedA76AA8_SetPosition((u8*)r1 + 0x10, (locC + 0x0));
                            }
                        }
                    }
                } else {
                    if (!(r3.f1 == 0.0f)) {
                        u32 v19 = self->mUnkBC;
                        if (!((u32)(v19 + 0x1u) == 0)) {
                            u64 r9 = Fn_71006B8DD8(a1, (u64)v19);
                            if (!(r9 == 0)) {
                                Floats3f r10 = Fn_Obj6B91E8_BoundsCenter(r1);
                                At<f32>(loc54, 0x0) = r10.f0;
                                At<f32>(loc54, 0x4) = r10.f1;
                                f32 v20 = self->mUnkC0;
                                At<f32>(loc54, 0x8) = r10.f2;
                                new ((loc24 + 0x0)) Result(Fn_71006B87BC(self, a1, (loc54 + 0x0), (u8*)self + 0xBC, v20));
                                f32 v21 = At<f32>(loc24, 0x4);
                                f32 t28 = -(r3.f2 * v21);
                                f32 v22 = At<f32>(loc24, 0x14);
                                f32 v23 = At<f32>(loc24, 0x24);
                                f32 t29 = -(r3.f1 * v23);
                                f32 t30 = __builtin_elementwise_fma(v22, r3.f2, t29);
                                f32 t31 = __builtin_elementwise_fma(v23, r3.f0, t28);
                                f32 t32 = -(r3.f0 * v22);
                                f32 t33 = __builtin_elementwise_fma(v21, r3.f1, t32);
                                f32 t34 = t31 * t31;
                                f32 t35 = __builtin_elementwise_fma(t30, t30, t34);
                                At<f32>(loc18, 0x0) = t30;
                                At<f32>(loc18, 0x4) = t31;
                                At<f32>(loc18, 0x8) = t33;
                                f32 t36 = __builtin_elementwise_fma(t33, t33, t35);
                                f32 v24 = G_71013BE600;
                                if (!(!(t36 >= v24))) {
                                    f32 v25 = At<f32>((void*)r1, 0xA8);
                                    f32 v26 = At<f32>((void*)r1, 0xAC);
                                    f32 v27 = At<f32>((void*)r1, 0xB0);
                                    Fn_NormalizedSafe((loc0 + 0x0), (loc18 + 0x0));
                                    f32 t37 = v25 * v25;
                                    f32 t38 = __builtin_elementwise_fma(v26, v26, t37);
                                    f32 t39 = __builtin_elementwise_fma(v27, v27, t38);
                                    f32 m25;
                                    if (!(t39 > 0.0f)) {
                                        m25 = 0.0f;
                                    } else {
                                        v4f t40 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                        f64 v28 = G_71013BF2E0;
                                        v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t39, vdupq_n_f32(0), 0), 0), t40, 0);
                                        v4f t42 = vcombine_f32(vget_low_f32(vmaxq_f32(t41, vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t43 = vcombine_f32(vrsqrte_f32(vget_low_f32(t42)), vdup_n_f32(0));
                                        v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
                                        v4f t45 = vcombine_f32(vrsqrts_f32(vget_low_f32(t42), vget_low_f32(t44)), vdup_n_f32(0));
                                        v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t45)), vdup_n_f32(0));
                                        v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
                                        v4f t48 = vcombine_f32(vrsqrts_f32(vget_low_f32(t42), vget_low_f32(t47)), vdup_n_f32(0));
                                        v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t48)), vdup_n_f32(0));
                                        f32 t50 = t39 * vgetq_lane_f32(t49, 0);
                                        m25 = t50;
                                    }
                                    f32 v29 = At<f32>(loc0, 0x0);
                                    f32 v30 = At<f32>(loc0, 0x4);
                                    f32 v31 = At<f32>(loc0, 0x8);
                                    f32 t51 = m25 * v30;
                                    f32 t52 = m25 * v29;
                                    f32 t53 = m25 * v31;
                                    At<f32>(locC, 0x0) = t52;
                                    At<f32>(locC, 0x4) = t51;
                                    At<f32>(locC, 0x8) = t53;
                                    Fn_PositionedA76AA8_SetPosition((u8*)r1 + 0x10, (locC + 0x0));
                                }
                            }
                        }
                    } else {
                        if (!(r3.f2 == 0.0f)) {
                            u32 v32 = self->mUnkBC;
                            if (!((u32)(v32 + 0x1u) == 0)) {
                                u64 r14 = Fn_71006B8DD8(a1, (u64)v32);
                                if (!(r14 == 0)) {
                                    Floats3f r15 = Fn_Obj6B91E8_BoundsCenter(r1);
                                    At<f32>(loc54, 0x0) = r15.f0;
                                    At<f32>(loc54, 0x4) = r15.f1;
                                    f32 v33 = self->mUnkC0;
                                    At<f32>(loc54, 0x8) = r15.f2;
                                    new ((loc24 + 0x0)) Result(Fn_71006B87BC(self, a1, (loc54 + 0x0), (u8*)self + 0xBC, v33));
                                    f32 v34 = At<f32>(loc24, 0x4);
                                    f32 t54 = -(r3.f2 * v34);
                                    f32 v35 = At<f32>(loc24, 0x14);
                                    f32 v36 = At<f32>(loc24, 0x24);
                                    f32 t55 = -(r3.f1 * v36);
                                    f32 t56 = __builtin_elementwise_fma(v35, r3.f2, t55);
                                    f32 t57 = __builtin_elementwise_fma(v36, r3.f0, t54);
                                    f32 t58 = -(r3.f0 * v35);
                                    f32 t59 = __builtin_elementwise_fma(v34, r3.f1, t58);
                                    f32 t60 = t57 * t57;
                                    f32 t61 = __builtin_elementwise_fma(t56, t56, t60);
                                    At<f32>(loc18, 0x0) = t56;
                                    At<f32>(loc18, 0x4) = t57;
                                    At<f32>(loc18, 0x8) = t59;
                                    f32 t62 = __builtin_elementwise_fma(t59, t59, t61);
                                    f32 v37 = G_71013BE600;
                                    if (!(!(t62 >= v37))) {
                                        f32 v38 = At<f32>((void*)r1, 0xA8);
                                        f32 v39 = At<f32>((void*)r1, 0xAC);
                                        f32 v40 = At<f32>((void*)r1, 0xB0);
                                        Fn_NormalizedSafe((loc0 + 0x0), (loc18 + 0x0));
                                        f32 t63 = v38 * v38;
                                        f32 t64 = __builtin_elementwise_fma(v39, v39, t63);
                                        f32 t65 = __builtin_elementwise_fma(v40, v40, t64);
                                        f32 m50;
                                        if (!(t65 > 0.0f)) {
                                            m50 = 0.0f;
                                        } else {
                                            v4f t66 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                            f64 v41 = G_71013BF2E0;
                                            v4f t67 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t65, vdupq_n_f32(0), 0), 0), t66, 0);
                                            v4f t68 = vcombine_f32(vget_low_f32(vmaxq_f32(t67, vreinterpretq_f32_f64(vsetq_lane_f64(v41, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t69 = vcombine_f32(vrsqrte_f32(vget_low_f32(t68)), vdup_n_f32(0));
                                            v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t69)), vdup_n_f32(0));
                                            v4f t71 = vcombine_f32(vrsqrts_f32(vget_low_f32(t68), vget_low_f32(t70)), vdup_n_f32(0));
                                            v4f t72 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t71)), vdup_n_f32(0));
                                            v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t72)), vdup_n_f32(0));
                                            v4f t74 = vcombine_f32(vrsqrts_f32(vget_low_f32(t68), vget_low_f32(t73)), vdup_n_f32(0));
                                            v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t74)), vdup_n_f32(0));
                                            f32 t76 = t65 * vgetq_lane_f32(t75, 0);
                                            m50 = t76;
                                        }
                                        f32 v42 = At<f32>(loc0, 0x0);
                                        f32 v43 = At<f32>(loc0, 0x4);
                                        f32 v44 = At<f32>(loc0, 0x8);
                                        f32 t77 = m50 * v43;
                                        f32 t78 = m50 * v42;
                                        f32 t79 = m50 * v44;
                                        At<f32>(locC, 0x0) = t78;
                                        At<f32>(locC, 0x4) = t77;
                                        At<f32>(locC, 0x8) = t79;
                                        Fn_PositionedA76AA8_SetPosition((u8*)r1 + 0x10, (locC + 0x0));
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    Fn_710068EEF0(self, a1);
    Fn_710068EFB4(self, a1, 0xFFFFFFFF);
    self->mUnk16C = 0x0;
    self->mUnk170 = 0xFFFFFFFF;
    self->mUnk104 = 0x0;
    self->mUnk100 = 0x0;
}
