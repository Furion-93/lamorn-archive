// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

u32 Fn_7100672814(u64, void*) __asm__("Fn_7100672814");
u64 Fn_71006B0DD0(u64) __asm__("Fn_71006B0DD0");
u64 Fn_CastEntity60A9BC(u64) __asm__("_Z16CastEntity60A9BCP10EntityBase");
u64 Fn_CastEntity6B0DF4(u64) __asm__("_Z16CastEntity6B0DF4P10EntityBase");
f32 Fn_EvaluateCurveAt(void*, u32, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
Floats3f Fn_FastSqrtOutOfLine(f32, f32) __asm__("_Z17FastSqrtOutOfLinef");
u64 Fn_FindAliveEntity31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_FindCastEntity6B0E3C(u64, void*) __asm__("_Z20FindCastEntity6B0E3CRK8ParamSetP11EntityWorld");
u64 Fn_FindEntity672904(u64, void*) __asm__("_Z16FindEntity672904RK8ParamSetP11EntityWorld");
u64 Fn_ParamEntity9AA2A0(u64, void*) __asm__("_Z17ParamEntity9AA2A0PK8ParamSetP11EntityWorld");
Result Fn_Source3D8CF0_Block(u64) __asm__("_ZN12Source3D8CF05BlockEv");

struct ObjC940A4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

f32 GetC940A4(ObjC940A4* self, u8* a1, u64 a2);

// 0x7100C940A4
f32 GetC940A4(ObjC940A4* self, u8* a1, u64 a2) {
    alignas(4) u8 locC[0x34];
    new ((locC + 0x0)) Result(Fn_Source3D8CF0_Block(a2));
    u32 v0 = (u32)At<u8>(locC, 0x30);
    f32 m115;
    if (v0 == 0) {
        m115 = 0.0f;
    } else {
        u64 r1 = Fn_71006B0DD0(a2);
        f32 m109;
        if (r1 == 0) {
            m109 = 0.0f;
        } else {
            u64 r2 = Fn_FindCastEntity6B0E3C(r1, a1);
            u64 r3 = Fn_CastEntity6B0DF4(r2);
            f32 m104;
            if (r3 == 0) {
                u64 r4 = Fn_ParamEntity9AA2A0(r1, a1);  // cold
                u64 r5 = Fn_CastEntity60A9BC(r4);  // cold
                f32 m63;  // cold
                if (r5 == 0) {  // cold
                    u64 r6 = Fn_FindEntity672904(r1, a1);  // cold
                    f32 m23;  // cold
                    if (r6 != 0) {  // cold
                        u64 v1 = At<u64>((void*)r6, 0x20);  // cold
                        f32 v2 = At<f32>(locC, 0xC);  // cold
                        f32 v3 = At<f32>(locC, 0x1C);  // cold
                        u64 v4 = At<u64>((void*)v1, 0x38);  // cold
                        f32 v5 = At<f32>((void*)v4, 0x3C);  // cold
                        f32 v6 = At<f32>((void*)v4, 0x40);  // cold
                        f32 t0 = v6 - v3;  // cold
                        f32 v7 = At<f32>((void*)v4, 0x44);  // cold
                        u64 v8 = self->mUnk08;  // cold
                        f32 t1 = v5 - v2;  // cold
                        f32 v9 = At<f32>(locC, 0x2C);  // cold
                        u32 v10 = (u32)At<u8>((void*)v8, 0x40);  // cold
                        f32 t2 = t0 * t0;  // cold
                        f32 t3 = v7 - v9;  // cold
                        f32 t4 = __builtin_elementwise_fma(t1, t1, t2);  // cold
                        f32 t5 = __builtin_elementwise_fma(t3, t3, t4);  // cold
                        f32 m20;  // cold
                        if (v10 != 0) {  // cold
                            Floats3f r7 = Fn_FastSqrtOutOfLine(t5, t0);  // cold
                            u64 v11 = self->mUnk08;  // cold
                            f32 r8 = Fn_EvaluateCurveAt((u8*)v11 + 0x8, 0x0, r7.f0, r7.f1, r7.f2);  // cold
                            m20 = r8;  // cold
                        } else {
                            f32 v12 = At<f32>((void*)v8, 0x38);  // cold
                            f32 t6 = v12 * v12;  // cold
                            f32 m12;  // cold
                            if (t5 <= t6) {  // cold
                                m12 = 1.0f;  // cold
                            } else {
                                f32 v13 = At<f32>((void*)v8, 0x3C);  // cold
                                f32 t7 = v13 * v13;  // cold
                                f32 m4;  // cold
                                if (t5 >= t7) {  // cold
                                    m4 = 0.0f;  // cold
                                } else {
                                    f32 r9 = ((f32 (*)(f32, f32))Fn_FastSqrtOutOfLine)(t5, t7);  // cold
                                    u64 v14 = self->mUnk08;  // cold
                                    f32 v15 = At<f32>((void*)v14, 0x38);  // cold
                                    f32 v16 = At<f32>((void*)v14, 0x3C);  // cold
                                    f32 t8 = r9 - v15;  // cold
                                    f32 t9 = v16 - v15;  // cold
                                    f32 t10 = t8 / t9;  // cold
                                    f32 t11 = 1.0f - t10;  // cold
                                    m4 = t11;  // cold
                                }
                                m12 = m4;  // cold
                            }
                            m20 = m12;  // cold
                        }
                        m23 = m20;  // cold
                    } else {
                        m23 = 0.0f;  // cold
                    }
                    m63 = m23;  // cold
                } else {
                    u64 v17 = At<u64>((void*)r5, 0x1D8);  // cold
                    u32 v18 = At<u32>((void*)v17, 0x0);  // cold
                    u64 r10 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v18);  // cold
                    f32 m58;  // cold
                    if (r10 == 0) {  // cold
                        m58 = 0.0f;  // cold
                    } else {
                        u64 v19 = At<u64>((void*)r10, 0x0);  // cold
                        u64 v20 = At<u64>((void*)v19, 0x10);  // cold
                        u32 r11 = ((u32 (*)(u64))v20)(r10);  // cold
                        f32 m54;  // cold
                        if (r11 != 0xD898656Du) {  // cold
                            m54 = 0.0f;  // cold
                        } else {
                            u64 v21 = At<u64>((void*)r10, 0x20);  // cold
                            f32 v22 = At<f32>(locC, 0xC);  // cold
                            f32 v23 = At<f32>(locC, 0x1C);  // cold
                            u64 v24 = At<u64>((void*)v21, 0x38);  // cold
                            f32 v25 = At<f32>((void*)v24, 0x3C);  // cold
                            f32 v26 = At<f32>((void*)v24, 0x40);  // cold
                            f32 t12 = v26 - v23;  // cold
                            f32 v27 = At<f32>((void*)v24, 0x44);  // cold
                            u64 v28 = self->mUnk08;  // cold
                            f32 t13 = v25 - v22;  // cold
                            f32 v29 = At<f32>(locC, 0x2C);  // cold
                            u32 v30 = (u32)At<u8>((void*)v28, 0x40);  // cold
                            f32 t14 = t12 * t12;  // cold
                            f32 t15 = v27 - v29;  // cold
                            f32 t16 = __builtin_elementwise_fma(t13, t13, t14);  // cold
                            f32 t17 = __builtin_elementwise_fma(t15, t15, t16);  // cold
                            f32 m47;  // cold
                            if (v30 != 0) {  // cold
                                Floats3f r12 = Fn_FastSqrtOutOfLine(t17, t12);  // cold
                                u64 v31 = self->mUnk08;  // cold
                                f32 r13 = Fn_EvaluateCurveAt((u8*)v31 + 0x8, 0x0, r12.f0, r12.f1, r12.f2);  // cold
                                m47 = r13;  // cold
                            } else {
                                f32 v32 = At<f32>((void*)v28, 0x38);  // cold
                                f32 t18 = v32 * v32;  // cold
                                f32 m39;  // cold
                                if (t17 <= t18) {  // cold
                                    m39 = 1.0f;  // cold
                                } else {
                                    f32 v33 = At<f32>((void*)v28, 0x3C);  // cold
                                    f32 t19 = v33 * v33;  // cold
                                    f32 m31;  // cold
                                    if (t17 >= t19) {  // cold
                                        m31 = 0.0f;  // cold
                                    } else {
                                        f32 r14 = ((f32 (*)(f32, f32))Fn_FastSqrtOutOfLine)(t17, t19);  // cold
                                        u64 v34 = self->mUnk08;  // cold
                                        f32 v35 = At<f32>((void*)v34, 0x38);  // cold
                                        f32 v36 = At<f32>((void*)v34, 0x3C);  // cold
                                        f32 t20 = r14 - v35;  // cold
                                        f32 t21 = v36 - v35;  // cold
                                        f32 t22 = t20 / t21;  // cold
                                        f32 t23 = 1.0f - t22;  // cold
                                        m31 = t23;  // cold
                                    }
                                    m39 = m31;  // cold
                                }
                                m47 = m39;  // cold
                            }
                            m54 = m47;  // cold
                        }
                        m58 = m54;  // cold
                    }
                    m63 = m58;  // cold
                }
                m104 = m63;  // cold
            } else {
                u32 r15 = Fn_7100672814(r3, a1);
                u64 r16 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)r15);
                f32 m99;
                if (r16 == 0) {
                    m99 = 0.0f;
                } else {
                    u64 v37 = At<u64>((void*)r16, 0x0);
                    u64 v38 = At<u64>((void*)v37, 0x10);
                    u32 r17 = ((u32 (*)(u64))v38)(r16);
                    f32 m95;
                    if (r17 != 0xD898656Du) {
                        m95 = 0.0f;
                    } else {
                        u64 v39 = At<u64>((void*)r16, 0x20);
                        f32 v40 = At<f32>(locC, 0xC);
                        f32 v41 = At<f32>(locC, 0x1C);
                        u64 v42 = At<u64>((void*)v39, 0x38);
                        f32 v43 = At<f32>((void*)v42, 0x3C);
                        f32 v44 = At<f32>((void*)v42, 0x40);
                        f32 t24 = v44 - v41;
                        f32 v45 = At<f32>((void*)v42, 0x44);
                        u64 v46 = self->mUnk08;
                        f32 t25 = v43 - v40;
                        f32 v47 = At<f32>(locC, 0x2C);
                        u32 v48 = (u32)At<u8>((void*)v46, 0x40);
                        f32 t26 = t24 * t24;
                        f32 t27 = v45 - v47;
                        f32 t28 = __builtin_elementwise_fma(t25, t25, t26);
                        f32 t29 = __builtin_elementwise_fma(t27, t27, t28);
                        f32 m88;
                        if (v48 != 0) {
                            Floats3f r18 = Fn_FastSqrtOutOfLine(t29, t24);  // cold
                            u64 v49 = self->mUnk08;  // cold
                            f32 r19 = Fn_EvaluateCurveAt((u8*)v49 + 0x8, 0x0, r18.f0, r18.f1, r18.f2);  // cold
                            m88 = r19;  // cold
                        } else {
                            f32 v50 = At<f32>((void*)v46, 0x38);
                            f32 t30 = v50 * v50;
                            f32 m80;
                            if (t29 <= t30) {
                                m80 = 1.0f;  // cold
                            } else {
                                f32 v51 = At<f32>((void*)v46, 0x3C);
                                f32 t31 = v51 * v51;
                                f32 m72;
                                if (t29 >= t31) {
                                    m72 = 0.0f;
                                } else {
                                    f32 r20 = ((f32 (*)(f32, f32))Fn_FastSqrtOutOfLine)(t29, t31);
                                    u64 v52 = self->mUnk08;
                                    f32 v53 = At<f32>((void*)v52, 0x38);
                                    f32 v54 = At<f32>((void*)v52, 0x3C);
                                    f32 t32 = r20 - v53;
                                    f32 t33 = v54 - v53;
                                    f32 t34 = t32 / t33;
                                    f32 t35 = 1.0f - t34;
                                    m72 = t35;
                                }
                                m80 = m72;
                            }
                            m88 = m80;
                        }
                        m95 = m88;
                    }
                    m99 = m95;
                }
                m104 = m99;
            }
            m109 = m104;
        }
        m115 = m109;
    }
    return m115;
}
