// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
Result Fn_710041B304(void*, void*, void*, f32) __asm__("Fn_710041B304");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
void Fn_71006F8AC8(void*, void*) __asm__("Fn_71006F8AC8");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
void Fn_Holder56B2AC_SetRes(u64, u64) __asm__("_ZN12Holder56B2AC6SetResERK10TSharedPtrI9Res56B2ACE");
void Fn_Init41C570(void*, void*, void*, u64) __asm__("_Z10Init41C570P9Obj41C570PhS1_m");
void Fn_Init6000F0(void*, void*, void*) __asm__("_Z10Init6000F0P9Obj6000F0PhS1_");
void Fn_Init6007B0(void*, void*, f32, f32, f32, f32, f32) __asm__("_Z10Init6007B0P9Obj6007B0Phfffff");
void Fn_MotionOwner269CF0_ResetMotion(u64) __asm__("_ZN17MotionOwner269CF011ResetMotionEv");
f32 Fn_RandomUnit(u64) __asm__("_Z10RandomUnitPj");
u64 Fn_ResolveParamObject062890(u64, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");

struct Obj5FFC08 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0x10];
    u64 mUnk30;  // 0x30
    u8 mUnk38;  // 0x38
    u8 mPad39[0x7];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x100];
    u64 mUnk148;  // 0x148
    u32 mUnk150;  // 0x150
    f32 mUnk154;  // 0x154
    u8 mPad158[0x18];
    u8 mUnk170;  // 0x170
    u8 mPad171[0x2];
    u8 mUnk173;  // 0x173
};

void Init5FFC08(Obj5FFC08* self, u8* a1, u8* a2);

// 0x71005FFC08
void Init5FFC08(Obj5FFC08* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk08;
    self->mUnk18 = 0x0;
    self->mUnk148 = 0x0;
    self->mUnk150 = 0x0;
    self->mUnk173 = 0x0;
    u32 v1 = (u32)At<u8>((void*)v0, 0x1D6);
    void* m23;
    void* m22;
    if (v1 != 0) {
        u64 v2 = At<u64>(a1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x70);
        u64 r0 = ((u64 (*)(void*))v3)(a1);
        u64 v4 = At<u64>(a2, 0x6F02B8);
        if (v4 == 0) {
            goto tail1;
        } else {
            u32 v5 = At<u32>((void*)r0, 0x140);
            if ((u32)(v5 + 0x1u) == 0) {
                goto tail1;
            } else {
                u64 t0 = (u64)((u64)v5 & 0x7FFull);
                u64 t1 = (u64)&((u64*)(v4))[t0];
                u64 v6 = At<u64>((void*)t1, 0x10);
                if (v6 == 0) {
                    goto tail1;
                } else {
                    u32 v7 = At<u32>((void*)v6, 0x0);
                    if (v7 != v5) {
                        goto tail1;
                    } else {
                        Fn_71006F8AC8((u8*)self + 0x160, (u8*)v6 + 0x198);
                        u64 v8 = At<u64>(a2, 0x6F02B8);
                        u64 m6;
                        if (v8 == 0) {
                            Fn_710017316C(a2);
                            u64 v9 = At<u64>(a2, 0x6F02B8);
                            m6 = v9;
                        } else {
                            m6 = v8;
                        }
                        u64 t2 = (u64)(m6 + 0x4110ull);
                        Fn_Holder56B2AC_SetRes(v6, t2);
                        u64 v10 = At<u64>(a1, 0x20);
                        u64 v11 = At<u64>((void*)v10, 0x90);
                        f32 r4 = Fn_RandomUnit(v11);
                        u32 t3 = (u32)((r4 > 0.5f) ? 1 : 0);
                        self->mUnk170 = (u8)t3;
                        m23 = a1;
                        m22 = a2;
                        goto tail0;
                    }
                }
            }
        }
        tail1:;
        {
            return;
        }
    } else {
        m23 = a1;
        m22 = a2;
        goto tail0;
    }
    tail0:;
    {
        Fn_Init6000F0(self, m23, m22);
        u32 v12 = self->mUnk1C;
        if ((u32)(v12 + 0x1u) != 0) {
            u64 v13 = At<u64>((void*)m23, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x160);
            ((void (*)(void*, void*))v14)(m23, m22);
            goto tail7;
        } else {
            u64 v15 = self->mUnk08;
            u64 v16 = At<u64>((void*)v15, 0x158);
            if (v16 == 0) {
                return (void)Fn_71006BAB18((u8*)m22 + 0x38, m23, 0x0);
                return;
            } else {
                u64 v17 = At<u64>((void*)m23, 0x0);
                u64 v18 = At<u64>((void*)v17, 0x158);
                ((void (*)(void*, void*))v18)(m23, m22);
                u64 v19 = self->mUnk08;
                u64 v20 = At<u64>((void*)v19, 0x158);
                if (v20 == 0) {
                    At<u8>(frame, 0x0) = 0x0;
                    At<u64>(frame, 0x8) = 0x0;
                } else {
                    u64 v21 = At<u64>((void*)v20, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x28);
                    new ((frame + 0x0)) Result(((Result (*)(u64, void*))v22)(v20, (u8*)v19 + 0x158));
                }
                if ((u64)(u64)((frame + 0x0)) == (u64)((u64)self + 0x38)) {
                    u32 v23 = (u32)At<u8>(frame, 0x0);
                    if (!(v23 == 0)) {
                        u64 v24 = At<u64>(frame, 0x8);
                        if (!(v24 == 0)) {
                            u64 v25 = At<u64>((void*)v24, 0x0);
                            u64 v26 = At<u64>((void*)v25, 0x8);
                            ((void (*)(u64))v26)(v24);
                        }
                    }
                } else {
                    u32 v27 = (u32)self->mUnk38;
                    if (v27 != 0) {
                        u64 v28 = self->mUnk40;
                        if (!(v28 == 0)) {
                            u64 v29 = At<u64>((void*)v28, 0x0);
                            u64 v30 = At<u64>((void*)v29, 0x8);
                            ((void (*)(u64))v30)(v28);
                        }
                    }
                    u32 v31 = (u32)At<u8>(frame, 0x0);
                    self->mUnk38 = (u8)v31;
                    u64 v32 = At<u64>(frame, 0x8);
                    self->mUnk40 = v32;
                }
                u64 v33 = self->mUnk40;
                u64 v34 = At<u64>((void*)v33, 0x0);
                u64 v35 = At<u64>((void*)v34, 0x20);
                ((void (*)(u64, void*, void*))v35)(v33, m23, m22);
                goto tail7;
            }
        }
        tail7:;
        {
            u64 v36 = self->mUnk08;
            u32 v37 = (u32)At<u8>((void*)v36, 0x1C4);
            u64 m92;
            if (v37 != 0) {
                new ((frame + 0x0)) Result(Fn_710041B304(self, m22, m23, 0.0f));
                u32 v38 = (u32)At<u8>(frame, 0xC);
                if (!(v38 == 0)) {
                    Fn_Init41C570(m23, m22, (frame + 0x0), 0x0);
                }
                u64 v39 = self->mUnk08;
                m92 = v39;
            } else {
                m92 = v36;
            }
            u32 v40 = (u32)At<u8>((void*)m92, 0x1D4);
            if (v40 != 0) {
                u64 v41 = At<u64>((void*)m23, 0x0);
                u64 v42 = At<u64>((void*)v41, 0x70);
                u64 r15 = ((u64 (*)(void*))v42)(m23);
                u64 t4 = (u64)((u8*)m22) + 0x6F02B8ull;
                u64 v43 = At<u64>((void*)t4, 0x0);
                if (!(v43 == 0)) {
                    u32 v44 = At<u32>((void*)r15, 0x140);
                    if (!((u32)(v44 + 0x1u) == 0)) {
                        u64 t5 = (u64)((u64)v44 & 0x7FFull);
                        u64 t6 = (u64)&((u64*)(v43))[t5];
                        u64 v45 = At<u64>((void*)t6, 0x10);
                        if (!(v45 == 0)) {
                            u32 v46 = At<u32>((void*)v45, 0x0);
                            if (!(v46 != v44)) {
                                Fn_MotionOwner269CF0_ResetMotion(v45);
                            }
                        }
                    }
                }
            }
            u64 v47 = self->mUnk08;
            u32 v48 = (u32)At<u8>((void*)v47, 0x1D5);
            if (v48 != 0) {
                u64 v49 = At<u64>((void*)m23, 0x20);
                f32 v50 = At<f32>((void*)v47, 0x1A0);
                f32 v51 = At<f32>((void*)v47, 0x1A4);
                u64 v52 = At<u64>((void*)v49, 0x38);
                f32 v53 = At<f32>((void*)v52, 0x8);
                f32 v54 = At<f32>((void*)v52, 0x18);
                f32 v55 = At<f32>((void*)v52, 0x28);
                Fn_Init6007B0(m22, m23, v53, v54, v55, v50, v51);
            }
            u64 v56 = self->mUnk30;
            if (v56 != 0) {
                u64 v57 = At<u64>((void*)v56, 0x0);
                u64 v58 = At<u64>((void*)m23, 0x20);
                u64 v59 = At<u64>((void*)v57, 0x18);
                ((void (*)(u64, void*, u64))v59)(v56, m22, v58);
            }
            u64 v60 = self->mUnk08;
            u32 v61 = self->mUnk1C;
            f32 v62 = At<f32>((void*)v60, 0x178);
            self->mUnk154 = v62;
            if (!((u32)(v61 + 0x1u) == 0)) {
                u32 v63 = (u32)At<u8>((void*)v60, 0x1C1);
                if (!(v63 == 0)) {
                    u64 r19 = Fn_ResolveParamObject062890((u64)v61, m22);
                    if (!(r19 == 0)) {
                        new ((frame + 0x0)) Result(Fn_710041B304(self, m22, m23, 0.0f));
                        u32 v64 = (u32)At<u8>(frame, 0xC);
                        if (!(v64 == 0)) {
                            u64 v65 = At<u64>((void*)m23, 0x0);
                            u64 v66 = At<u64>((void*)v65, 0x70);
                            u64 r21 = ((u64 (*)(void*))v66)(m23);
                            u64 t7 = (u64)((u8*)m22) + 0x6F02B8ull;
                            u64 v67 = At<u64>((void*)t7, 0x0);
                            if (!(v67 == 0)) {
                                u32 v68 = At<u32>((void*)r21, 0x140);
                                if (!((u32)(v68 + 0x1u) == 0)) {
                                    u64 t8 = (u64)((u64)v68 & 0x7FFull);
                                    u64 t9 = (u64)&((u64*)(v67))[t8];
                                    u64 v69 = At<u64>((void*)t9, 0x10);
                                    if (!(v69 == 0)) {
                                        u32 v70 = At<u32>((void*)v69, 0x0);
                                        if (!(v70 != v68)) {
                                            f64 v71 = At<f64>((void*)v69, 0x28);
                                            f64 v72 = At<f64>((void*)v69, 0x30);
                                            f64 v73 = At<f64>((void*)v69, 0x120);
                                            f64 v74 = At<f64>((void*)v69, 0x128);
                                            f64 t10 = v72 - v74;
                                            f64 v75 = At<f64>((void*)v69, 0x130);
                                            f64 t11 = v71 - v73;
                                            f64 v76 = At<f64>((void*)v69, 0x38);
                                            f32 t12 = (f32)t10;
                                            f64 t13 = v76 - v75;
                                            f32 t14 = (f32)t11;
                                            f32 v77 = At<f32>(frame, 0x0);
                                            f32 v78 = At<f32>(frame, 0x4);
                                            f32 t15 = v78 - t12;
                                            f32 t16 = v77 - t14;
                                            f32 t17 = (f32)t13;
                                            f32 v79 = At<f32>(frame, 0x8);
                                            f32 t18 = v79 - t17;
                                            f32 t19 = t16 * t16;
                                            f32 t20 = __builtin_elementwise_fma(t15, t15, t19);
                                            f32 t21 = __builtin_elementwise_fma(t18, t18, t20);
                                            f32 m155;
                                            if (!(t21 > 0.0f)) {
                                                m155 = 0.0f;
                                            } else {
                                                v4f t22 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                f64 v80 = G_71013BF2E0;
                                                v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t21, vdupq_n_f32(0), 0), 0), t22, 0);
                                                v4f t24 = vcombine_f32(vget_low_f32(vmaxq_f32(t23, vreinterpretq_f32_f64(vsetq_lane_f64(v80, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t25 = vcombine_f32(vrsqrte_f32(vget_low_f32(t24)), vdup_n_f32(0));
                                                v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
                                                v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
                                                v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
                                                v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
                                                v4f t30 = vcombine_f32(vrsqrts_f32(vget_low_f32(t24), vget_low_f32(t29)), vdup_n_f32(0));
                                                v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
                                                f32 t32 = t21 * vgetq_lane_f32(t31, 0);
                                                m155 = t32;
                                            }
                                            u64 v81 = self->mUnk08;
                                            f32 r22 = Fn_EvaluateCurveRaw((u8*)v81 + 0x38, 0x0, m155);
                                            u32 v82 = (u32)(s8)At<u8>((void*)v81, 0x62);
                                            f32 m178;
                                            if (v82 == 0x1u) {
                                                f32 v83 = At<f32>((void*)v81, 0x58);
                                                f32 v84 = At<f32>((void*)v81, 0x5C);
                                                f32 t33 = v83 - r22;
                                                f32 t34 = (t33 >= 0.0f) ? v83 : r22;
                                                f32 t35 = t34 - v84;
                                                f32 t36 = (t35 >= 0.0f) ? v84 : t34;
                                                m178 = t36;
                                            } else {
                                                f32 m172;
                                                if (v82 == 0x2u) {
                                                    f32 v85 = At<f32>((void*)v81, 0x58);
                                                    f32 v86 = At<f32>((void*)v81, 0x5C);
                                                    f32 t37 = v86 - v85;
                                                    f32 m167;
                                                    if (!(t37 > 0.0f)) {
                                                        m167 = v85;
                                                    } else {
                                                        f32 t38 = v86 + 1.1920928955078125e-07f;
                                                        f32 m163;
                                                        if (r22 > t38) {
                                                            f32 t39 = r22 - v86;
                                                            f32 t40 = t39 / t37;
                                                            u32 t41 = (u32)(t40 != t40 ? 0 : t40 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t40 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t40);
                                                            u32 t42 = (u32)(t41 + 0x1u);
                                                            f32 t43 = (f32)(s32)t42;
                                                            f32 t44 = __builtin_elementwise_fma(-(t37), t43, r22);
                                                            m163 = t44;
                                                        } else {
                                                            f32 t45 = v85 + -1.1920928955078125e-07f;
                                                            f32 m160;
                                                            if (!(r22 < t45)) {
                                                                m160 = r22;
                                                            } else {
                                                                f32 t46 = r22 - v85;
                                                                f32 t47 = t46 / t37;
                                                                u32 t48 = (u32)(t47 != t47 ? 0 : t47 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t47 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t47);
                                                                u32 t49 = (u32)(((s32)(t48 - 0x0u) < 0) ? -t48 : t48);
                                                                u32 t50 = (u32)(t49 + 0x1u);
                                                                f32 t51 = (f32)(s32)t50;
                                                                f32 t52 = __builtin_elementwise_fma(t37, t51, r22);
                                                                m160 = t52;
                                                            }
                                                            m163 = m160;
                                                        }
                                                        m167 = m163;
                                                    }
                                                    m172 = m167;
                                                } else {
                                                    m172 = r22;
                                                }
                                                m178 = m172;
                                            }
                                            self->mUnk154 = m178;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            return;
        }
    }
}
