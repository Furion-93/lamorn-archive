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

Floats3f Fn_710020E3A0(u64, u64, u64, u64, f32) __asm__("Fn_710020E3A0");
Result Fn_71002228A0(u64, u64, u64) __asm__("Fn_71002228A0");
Result Fn_710071AF40(u64, u64) __asm__("Fn_710071AF40");
u64 Fn_FindEntity6384F8(u64, u64) __asm__("_Z16FindEntity6384F8RK8ParamSetP11EntityWorld");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");

struct Obj71A7AC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x980];
    u32 mUnk9A8;  // 0x9A8
};

Floats3f Get71A7AC(Obj71A7AC* self, u64 a1);

// 0x710071A7AC
Floats3f Get71A7AC(Obj71A7AC* self, u64 a1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk9A8;
    f32 m20;
    f32 m21;
    f32 m22;
    if ((u32)(v0 + 0x1u) != 0) {
        u64 v1 = self->mUnk20;
        u64 r0 = Fn_FindEntity6384F8(v1, a1);
        f32 m8;
        f32 m9;
        f32 m10;
        if (r0 == 0) {
            u64 v2 = self->mUnk20;
            new ((frame + 0x0)) Result(Fn_71002228A0(v2, a1, 0xFFFFFFFF));
            u32 v3 = (u32)At<u8>(frame, 0x18);
            f32 m4;
            f32 m5;
            f32 m6;
            if (v3 == 0) {
                new ((frame + 0x0)) Result(Fn_710071AF40(v2, a1));
                u32 v4 = (u32)At<u8>(frame, 0x18);
                f32 m0;
                f32 m1;
                f32 m2;
                if (v4 != 0) {
                    f32 v5 = At<f32>(frame, 0x0);
                    f32 v6 = At<f32>(frame, 0x4);
                    f32 v7 = At<f32>(frame, 0x8);
                    f32 v8 = At<f32>(frame, 0xC);
                    f32 t0 = v5 + v8;
                    f32 v9 = At<f32>(frame, 0x10);
                    f32 v10 = At<f32>(frame, 0x14);
                    f32 t1 = v6 + v9;
                    f32 t2 = v7 + v10;
                    f32 t3 = t0 * 0.5f;
                    f32 t4 = t1 * 0.5f;
                    f32 t5 = t2 * 0.5f;
                    m0 = t3;
                    m1 = t4;
                    m2 = t5;
                } else {
                    Floats3f r3 = Fn_710020E3A0(a1, v2, 0xFFFFFFFF, 0xFFFFFFFF, 0.0f);
                    m0 = r3.f0;
                    m1 = r3.f1;
                    m2 = r3.f2;
                }
                m4 = m0;
                m5 = m1;
                m6 = m2;
            } else {
                f32 v11 = At<f32>(frame, 0x0);
                f32 v12 = At<f32>(frame, 0x4);
                f32 v13 = At<f32>(frame, 0x8);
                f32 v14 = At<f32>(frame, 0xC);
                f32 t6 = v11 + v14;
                f32 v15 = At<f32>(frame, 0x10);
                f32 v16 = At<f32>(frame, 0x14);
                f32 t7 = v12 + v15;
                f32 t8 = v13 + v16;
                f32 t9 = t6 * 0.5f;
                f32 t10 = t7 * 0.5f;
                f32 t11 = t8 * 0.5f;
                m4 = t9;
                m5 = t10;
                m6 = t11;
            }
            m8 = m4;
            m9 = m5;
            m10 = m6;
        } else {
            u64 v17 = At<u64>((void*)r0, 0x260);
            u32 v18 = self->mUnk9A8;
            u64 v19 = At<u64>((void*)v17, 0xF8);
            new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(v19, (u64)v18));
            f32 v20 = At<f32>(frame, 0xC);
            f32 v21 = At<f32>(frame, 0x1C);
            f32 v22 = At<f32>(frame, 0x2C);
            m8 = v20;
            m9 = v21;
            m10 = v22;
        }
        m20 = m8;
        m21 = m9;
        m22 = m10;
    } else {
        u64 v23 = self->mUnk20;
        new ((frame + 0x0)) Result(Fn_71002228A0(v23, a1, 0xFFFFFFFF));
        u32 v24 = (u32)At<u8>(frame, 0x18);
        f32 m16;
        f32 m17;
        f32 m18;
        if (v24 == 0) {
            new ((frame + 0x0)) Result(Fn_710071AF40(v23, a1));
            u32 v25 = (u32)At<u8>(frame, 0x18);
            f32 m12;
            f32 m13;
            f32 m14;
            if (v25 != 0) {
                f32 v26 = At<f32>(frame, 0x0);
                f32 v27 = At<f32>(frame, 0x4);
                f32 v28 = At<f32>(frame, 0x8);
                f32 v29 = At<f32>(frame, 0xC);
                f32 t12 = v26 + v29;
                f32 v30 = At<f32>(frame, 0x10);
                f32 v31 = At<f32>(frame, 0x14);
                f32 t13 = v27 + v30;
                f32 t14 = v28 + v31;
                f32 t15 = t12 * 0.5f;
                f32 t16 = t13 * 0.5f;
                f32 t17 = t14 * 0.5f;
                m12 = t15;
                m13 = t16;
                m14 = t17;
            } else {
                Floats3f r7 = Fn_710020E3A0(a1, v23, 0xFFFFFFFF, 0xFFFFFFFF, 0.0f);
                m12 = r7.f0;
                m13 = r7.f1;
                m14 = r7.f2;
            }
            m16 = m12;
            m17 = m13;
            m18 = m14;
        } else {
            f32 v32 = At<f32>(frame, 0x0);
            f32 v33 = At<f32>(frame, 0x4);
            f32 v34 = At<f32>(frame, 0x8);
            f32 v35 = At<f32>(frame, 0xC);
            f32 t18 = v32 + v35;
            f32 v36 = At<f32>(frame, 0x10);
            f32 v37 = At<f32>(frame, 0x14);
            f32 t19 = v33 + v36;
            f32 t20 = v34 + v37;
            f32 t21 = t18 * 0.5f;
            f32 t22 = t19 * 0.5f;
            f32 t23 = t20 * 0.5f;
            m16 = t21;
            m17 = t22;
            m18 = t23;
        }
        m20 = m16;
        m21 = m17;
        m22 = m18;
    }
    return {m20, m21, m22};
}
