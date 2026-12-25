// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
u64 Fn_DirtyVec3Owner_SetVecD4(void*, void*) __asm__("_ZN14DirtyVec3Owner8SetVecD4ERK5Vec3f");
void Fn_DirtyVecHolder53E3D4_SetVec(void*, void*) __asm__("_ZN20DirtyVecHolder53E3D46SetVecERK7EpsVec3");
f32 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u64 Fn_ResolveParamObject062890(u64, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");
Floats3f Fn_RotateToward26FD54(void*, void*, void*) __asm__("_Z18RotateToward26FD54PK9AudioVec3S1_PKf");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct ObjD0B554 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
};

u64 InitD0B554(ObjD0B554* self, u8* a1, u8* a2);

// 0x7100D0B554
u64 InitD0B554(ObjD0B554* self, u8* a1, u8* a2) {
    alignas(4) u8 loc14[0x6C];
    alignas(8) u8 loc8[0xC];
    u64 v0 = At<u64>(a1, 0x20);
    self->mUnk18 = 0x0;
    u64 v1 = At<u64>(a1, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x100);
    u64 r0 = ((u64 (*)(void*))v2)(a1);
    u64 r1 = Fn_FindLinkedTarget0A6F8C(a1, (u8*)a2 + 0x38, (u64)(u32)r0);
    u64 r2 = Fn_ResolveParamObject062890((u64)(u32)r1, a2);
    if (r2 == 0) {
        return Fn_71006BAB18((u8*)a2 + 0x38, a1, 0x0);
    } else {
        u64 v3 = At<u64>(a1, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x70);
        u64 r4 = ((u64 (*)(void*))v4)(a1);
        u64 v5 = At<u64>(a2, 0x6F02B8);
        u64 m67;
        if (v5 == 0) {
            m67 = r4;
        } else {
            u32 v6 = At<u32>((void*)r4, 0x140);
            u64 m58;
            if ((u32)(v6 + 0x1u) == 0) {
                m58 = r4;
            } else {
                u64 t0 = (u64)((u64)v6 & 0x7FFull);
                u64 t1 = (u64)&((u64*)(v5))[t0];
                u64 v7 = At<u64>((void*)t1, 0x10);
                u64 m50;
                if (v7 == 0) {
                    m50 = r4;
                } else {
                    u32 v8 = At<u32>((void*)v7, 0x0);
                    u64 m42;
                    if (v8 != v6) {
                        m42 = r4;
                    } else {
                        u64 v9 = At<u64>((void*)r2, 0x38);
                        At<u32>(loc14, 0x4) = 0x0;
                        u64 v10 = At<u64>((void*)v0, 0x38);
                        f32 v11 = At<f32>((void*)v9, 0x3C);
                        f32 v12 = At<f32>((void*)v10, 0x3C);
                        f32 v13 = At<f32>((void*)v9, 0x44);
                        f32 t2 = v11 - v12;
                        f32 v14 = At<f32>((void*)v10, 0x44);
                        At<f32>(loc14, 0x0) = t2;
                        f32 t3 = v13 - v14;
                        At<f32>(loc14, 0x8) = t3;
                        Floats3f r5 = Fn_SafeNormalized((loc14 + 0x0));
                        At<f32>(loc14, 0x0) = r5.f0;
                        At<f32>(loc14, 0x4) = r5.f1;
                        At<f32>(loc14, 0x8) = r5.f2;
                        f32 m24;
                        f32 m20;
                        f32 m23;
                        if (!(r5.f0 == 0.0f)) {
                            u64 v15 = self->mUnk08;
                            f32 v16 = At<f32>((void*)v15, 0x84);
                            f32 v17 = G_71013BEF24;
                            f32 t4 = v16 * v17;
                            At<f32>(loc8, 0x0) = t4;
                            Floats3f r6 = Fn_RotateToward26FD54((loc14 + 0x0), G_71013BFA88, (loc8 + 0x0));
                            m24 = r6.f0;
                            m20 = r6.f1;
                            m23 = r6.f2;
                        } else {
                            f32 m15;
                            f32 m11;
                            f32 m14;
                            if (!(r5.f1 == 0.0f)) {
                                u64 v18 = self->mUnk08;
                                f32 v19 = At<f32>((void*)v18, 0x84);
                                f32 v20 = G_71013BEF24;
                                f32 t5 = v19 * v20;
                                At<f32>(loc8, 0x0) = t5;
                                Floats3f r7 = Fn_RotateToward26FD54((loc14 + 0x0), G_71013BFA88, (loc8 + 0x0));
                                m15 = r7.f0;
                                m11 = r7.f1;
                                m14 = r7.f2;
                            } else {
                                f32 m6;
                                f32 m2;
                                f32 m5;
                                if (!(r5.f2 == 0.0f)) {
                                    u64 v21 = self->mUnk08;
                                    f32 v22 = At<f32>((void*)v21, 0x84);
                                    f32 v23 = G_71013BEF24;
                                    f32 t6 = v22 * v23;
                                    At<f32>(loc8, 0x0) = t6;
                                    Floats3f r8 = Fn_RotateToward26FD54((loc14 + 0x0), G_71013BFA88, (loc8 + 0x0));
                                    m6 = r8.f0;
                                    m2 = r8.f1;
                                    m5 = r8.f2;
                                } else {
                                    f32 v24 = At<f32>((void*)v10, 0x8);
                                    f32 v25 = At<f32>((void*)v10, 0x18);
                                    f32 v26 = At<f32>((void*)v10, 0x28);
                                    m6 = v24;
                                    m2 = v25;
                                    m5 = v26;
                                }
                                m15 = m6;
                                m11 = m2;
                                m14 = m5;
                            }
                            m24 = m15;
                            m20 = m11;
                            m23 = m14;
                        }
                        u64 v27 = At<u64>(a2, 0x6F0268);
                        u64 v28 = At<u64>((void*)v27, 0x20);
                        f32 m31;
                        if (v28 == 0) {
                            m31 = 0.0f;
                        } else {
                            u64 v29 = At<u64>(a1, 0x0);
                            u64 v30 = At<u64>((void*)v29, 0xC0);
                            u64 r9 = ((u64 (*)(void*, f32))v30)(a1, 0.0f);
                            u64 v31 = At<u64>((void*)v28, 0x38);
                            f32 v32 = At<f32>((void*)r9, 0x0);
                            f32 v33 = At<f32>((void*)r9, 0x4);
                            f32 v34 = At<f32>((void*)v31, 0x3C);
                            f32 v35 = At<f32>((void*)v31, 0x40);
                            f32 t7 = v33 - v35;
                            f32 v36 = At<f32>((void*)v31, 0x44);
                            f32 t8 = v32 - v34;
                            f32 v37 = At<f32>((void*)r9, 0x8);
                            f32 t9 = v37 - v36;
                            f32 t10 = t8 * t8;
                            f32 t11 = __builtin_elementwise_fma(t7, t7, t10);
                            f32 t12 = __builtin_elementwise_fma(t9, t9, t11);
                            f32 m27;
                            if (!(t12 > 0.0f)) {
                                m27 = 0.0f;
                            } else {
                                v4f t13 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                f64 v38 = G_71013BF2E0;
                                v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), t13, 0);
                                v4f t15 = vcombine_f32(vget_low_f32(vmaxq_f32(t14, vreinterpretq_f32_f64(vsetq_lane_f64(v38, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t16 = vcombine_f32(vrsqrte_f32(vget_low_f32(t15)), vdup_n_f32(0));
                                v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                                v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
                                v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                                v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                                v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t20)), vdup_n_f32(0));
                                v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                                f32 t23 = t12 * vgetq_lane_f32(t22, 0);
                                m27 = t23;
                            }
                            m31 = m27;
                        }
                        u64 v39 = self->mUnk08;
                        f32 r10 = Fn_EvaluateCurveAt((u8*)v39 + 0x20, 0x0, m31);
                        f32 t24 = m24 * r10;
                        f32 t25 = m20 * r10;
                        f32 t26 = m23 * r10;
                        At<f32>(loc8, 0x0) = t24;
                        At<f32>(loc8, 0x4) = t25;
                        At<f32>(loc8, 0x8) = t26;
                        Fn_DirtyVecHolder53E3D4_SetVec((u8*)v7 + 0x10, (loc8 + 0x0));
                        u64 v40 = self->mUnk08;
                        f32 v41 = At<f32>((void*)v7, 0x24);
                        f32 v42 = At<f32>((void*)v40, 0x80);
                        f32 t27 = v42 * 0.0f;
                        f32 t28 = -(v42 * v41);
                        f32 t29 = t27 * v41;
                        At<f32>(loc8, 0x0) = t29;
                        At<f32>(loc8, 0x4) = t28;
                        At<f32>(loc8, 0x8) = t29;
                        u64 r12 = Fn_DirtyVec3Owner_SetVecD4((u8*)v7 + 0x10, (loc8 + 0x0));
                        m42 = r12;
                    }
                    m50 = m42;
                }
                m58 = m50;
            }
            m67 = m58;
        }
        return m67;
    }
}
