// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

Floats3f Fn_7100B64570(void*, void*) __asm__("Fn_7100B64570");
f32 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
Result Fn_InitB644AC(void*, void*) __asm__("_Z10InitB644ACP9ObjB644ACPh");
Floats4f Fn_QuatMul(void*, void*) __asm__("_Z7QuatMulRK5QuatWS1_");
Result Fn_RotationPart4AE308(void*) __asm__("_Z18RotationPart4AE308RK8Matrix34");
Floats4f Fn_RotationToQuat(void*) __asm__("_Z14RotationToQuatRK8Matrix34");

struct ObjB6419C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
};

f32 Fn_7100B6419C(ObjB6419C* self, u64 a1, u8* a2) __asm__("Fn_7100B6419C");

// 0x7100B6419C
f32 Fn_7100B6419C(ObjB6419C* self, u64 a1, u8* a2) {
    alignas(4) u8 loc14[0x7C];
    alignas(4) u8 loc4[0x10];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xC0);
    f32 r0 = ((f32 (*)(void*))v1)((u8*)self + 0x20);
    u64 v2 = self->mUnk08;
    u32 v3 = (u32)At<u8>((void*)v2, 0x150);
    void* m59;
    f32 m56;
    f32 m52;
    f32 m54;
    u64 m57;
    if (v3 == 0) {
        u32 v4 = At<u32>((void*)v2, 0xB8);
        void* m22;
        f32 m19;
        f32 m12;
        f32 m16;
        u64 m20;
        if (v4 != 0x1u) {
            new ((loc14 + 0x4C)) Result(Fn_InitB644AC((u8*)self + 0x48, a2));
            u64 v5 = self->mUnk08;
            u32 v6 = At<u32>((void*)v5, 0xD0);
            f32 m0;
            if (v6 == 0) {
                m0 = 0.0f;
            } else {
                u64 v7 = At<u64>((void*)v5, 0xD8);
                f32 v8 = At<f32>((void*)v7, 0x0);
                m0 = v8;
            }
            u32 v9 = At<u32>((void*)v5, 0x100);
            f32 m2;
            if (v9 == 0) {
                m2 = 0.0f;
            } else {
                u64 v10 = At<u64>((void*)v5, 0x108);
                f32 v11 = At<f32>((void*)v10, 0x0);
                m2 = v11;
            }
            u32 v12 = At<u32>((void*)v5, 0x130);
            f32 m4;
            if (v12 == 0) {
                m4 = 0.0f;
            } else {
                u64 v13 = At<u64>((void*)v5, 0x138);
                f32 v14 = At<f32>((void*)v13, 0x0);
                m4 = v14;
            }
            f32 t0 = r0 + m0;
            f32 r2 = Fn_EvaluateCurveAt((u8*)v5 + 0xC0, 0x0, t0);
            u64 v15 = self->mUnk08;
            f32 t1 = r0 + m2;
            f32 r3 = Fn_EvaluateCurveAt((u8*)v15 + 0xF0, 0x0, t1);
            u64 v16 = self->mUnk08;
            f32 t2 = r0 + m4;
            f32 r4 = Fn_EvaluateCurveAt((u8*)v16 + 0x120, 0x0, t2);
            At<f32>(loc14, 0x40) = r2;
            At<f32>(loc14, 0x44) = r3;
            f32 v17 = At<f32>(a2, 0x50);
            f32 v18 = At<f32>(a2, 0x54);
            f32 v19 = At<f32>(a2, 0x58);
            f32 v20 = At<f32>(a2, 0x5C);
            At<f32>(loc14, 0x48) = r4;
            new ((loc14 + 0x0)) Result(Fn_RotationPart4AE308((loc14 + 0x4C)));
            Floats4f r6 = Fn_RotationToQuat((loc14 + 0x0));
            At<f32>(loc14, 0x30) = r6.f0;
            At<f32>(loc14, 0x34) = r6.f1;
            f32 t3 = -(v18);
            f32 t4 = -(v19);
            At<f32>(loc14, 0x38) = r6.f2;
            At<f32>(loc14, 0x3C) = r6.f3;
            f32 t5 = -(v20);
            At<f32>(loc4, 0x0) = v17;
            At<f32>(loc4, 0x4) = t3;
            At<f32>(loc4, 0x8) = t4;
            At<f32>(loc4, 0xC) = t5;
            Floats4f r7 = Fn_QuatMul((loc14 + 0x30), (loc4 + 0x0));
            At<f32>(loc14, 0x0) = r7.f0;
            At<f32>(loc14, 0x4) = r7.f1;
            At<f32>(loc14, 0x8) = r7.f2;
            At<f32>(loc14, 0xC) = r7.f3;
            Floats3f r8 = Fn_7100B64570((loc14 + 0x0), (loc14 + 0x40));
            m22 = a2;
            m19 = r8.f1;
            m12 = r8.f0;
            m16 = r8.f2;
            m20 = 0x0;
        } else {
            u32 v21 = At<u32>((void*)v2, 0xD0);
            f32 m6;
            if (v21 == 0) {
                m6 = 0.0f;
            } else {
                u64 v22 = At<u64>((void*)v2, 0xD8);
                f32 v23 = At<f32>((void*)v22, 0x0);
                m6 = v23;
            }
            u32 v24 = At<u32>((void*)v2, 0x100);
            f32 m8;
            if (v24 == 0) {
                m8 = 0.0f;
            } else {
                u64 v25 = At<u64>((void*)v2, 0x108);
                f32 v26 = At<f32>((void*)v25, 0x0);
                m8 = v26;
            }
            u32 v27 = At<u32>((void*)v2, 0x130);
            f32 m10;
            if (v27 == 0) {
                m10 = 0.0f;
            } else {
                u64 v28 = At<u64>((void*)v2, 0x138);
                f32 v29 = At<f32>((void*)v28, 0x0);
                m10 = v29;
            }
            f32 t6 = r0 + m6;
            f32 r9 = Fn_EvaluateCurveAt((u8*)v2 + 0xC0, 0x0, t6);
            u64 v30 = self->mUnk08;
            f32 t7 = r0 + m8;
            f32 r10 = Fn_EvaluateCurveAt((u8*)v30 + 0xF0, 0x0, t7);
            u64 v31 = self->mUnk08;
            f32 t8 = r0 + m10;
            f32 r11 = Fn_EvaluateCurveAt((u8*)v31 + 0x120, 0x0, t8);
            m22 = a2;
            m19 = r10;
            m12 = r9;
            m16 = r11;
            m20 = 0x0;
        }
        m59 = m22;
        m56 = m19;
        m52 = m12;
        m54 = m16;
        m57 = m20;
    } else {
        u32 v32 = At<u32>((void*)v2, 0x50);
        f32 m23;
        if (v32 == 0) {
            m23 = 0.0f;
        } else {
            u64 v33 = At<u64>((void*)v2, 0x58);
            f32 v34 = At<f32>((void*)v33, 0x0);
            m23 = v34;
        }
        f32 t9 = r0 + m23;
        f32 r12 = Fn_EvaluateCurveRaw((u8*)v2 + 0x40, 0x0, t9);
        u32 v35 = (u32)(s8)At<u8>((void*)v2, 0x6A);
        f32 m50;
        f32 m46;
        f32 m48;
        if (v35 == 0x1u) {
            f32 v36 = At<f32>((void*)v2, 0x60);
            f32 v37 = At<f32>((void*)v2, 0x64);
            f32 t10 = v36 - r12;
            f32 t11 = (t10 >= 0.0f) ? v36 : r12;
            f32 t12 = t11 - v37;
            f32 t13 = (t12 >= 0.0f) ? v37 : t11;
            m50 = t13;
            m46 = t13;
            m48 = t13;
        } else {
            f32 m44;
            f32 m40;
            f32 m42;
            if (v35 == 0x2u) {
                f32 v38 = At<f32>((void*)v2, 0x60);
                f32 v39 = At<f32>((void*)v2, 0x64);
                f32 t14 = v39 - v38;
                f32 m38;
                f32 m35;
                f32 m37;
                if (!(t14 > 0.0f)) {
                    m38 = v38;
                    m35 = v38;
                    m37 = v38;
                } else {
                    f32 t15 = v39 + 1.1920928955078125e-07f;
                    f32 m33;
                    f32 m30;
                    f32 m32;
                    if (r12 > t15) {
                        f32 t16 = r12 - v39;
                        f32 t17 = t16 / t14;
                        u32 t18 = (u32)(t17 != t17 ? 0 : t17 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t17 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t17);
                        u32 t19 = (u32)(t18 + 0x1u);
                        f32 t20 = (f32)(s32)t19;
                        f32 t21 = __builtin_elementwise_fma(-(t14), t20, r12);
                        m33 = t21;
                        m30 = t21;
                        m32 = t21;
                    } else {
                        f32 t22 = v38 + -1.1920928955078125e-07f;
                        f32 m28;
                        f32 m25;
                        f32 m27;
                        if (!(r12 < t22)) {
                            m28 = r12;
                            m25 = r12;
                            m27 = r12;
                        } else {
                            f32 t23 = r12 - v38;
                            f32 t24 = t23 / t14;
                            u32 t25 = (u32)(t24 != t24 ? 0 : t24 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t24 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t24);
                            u32 t26 = (u32)(((s32)(t25 - 0x0u) < 0) ? -t25 : t25);
                            u32 t27 = (u32)(t26 + 0x1u);
                            f32 t28 = (f32)(s32)t27;
                            f32 t29 = __builtin_elementwise_fma(t14, t28, r12);
                            m28 = t29;
                            m25 = t29;
                            m27 = t29;
                        }
                        m33 = m28;
                        m30 = m25;
                        m32 = m27;
                    }
                    m38 = m33;
                    m35 = m30;
                    m37 = m32;
                }
                m44 = m38;
                m40 = m35;
                m42 = m37;
            } else {
                m44 = r12;
                m40 = r12;
                m42 = r12;
            }
            m50 = m44;
            m46 = m40;
            m48 = m42;
        }
        m59 = a2;
        m56 = m50;
        m52 = m46;
        m54 = m48;
        m57 = 0x0;
    }
    f32 v40 = At<f32>((void*)m59, 0x60);
    f32 v41 = At<f32>((void*)m59, 0x64);
    f32 v42 = At<f32>((void*)m59, 0x68);
    At<u8>((void*)m59, 0x89) = 0x1;
    f32 t30 = m56 * v41;
    f32 t31 = m52 * v40;
    At<f32>((void*)m59, 0x60) = t31;
    At<f32>((void*)m59, 0x64) = t30;
    f32 t32 = m54 * v42;
    At<f32>((void*)m59, 0x68) = t32;
    return t32;
}
