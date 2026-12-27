// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
Floats3f Fn_7100243DD4(void*, void*, f32, f32, f32) __asm__("Fn_7100243DD4");
f32 EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj408960 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x18];
    f32 mUnk28;  // 0x28
};

struct Arg1_408960 {
    u8 mPad00[0xA8];
    f32 mUnkA8;  // 0xA8
};

Floats4f Fn_7100408960(Obj408960* self, Arg1_408960* a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100408960");

// 0x7100408960
Floats4f Fn_7100408960(Obj408960* self, Arg1_408960* a1, f32 f0, f32 f1, f32 f2) {  // hot 1000000
    u64 v0 = self->mUnk08;
    u8* curve = (u8*)v0 + 0x8;
    asm("" : "+r"(curve));
    u32 v1 = At<u32>(v0, 0x18);
    f32 m1;
    f32 m2;
    f32 m0;
    if (v1 == 0) {
        m0 = 0.0f;
        m1 = 0.0f;
        m2 = 0.0f;
    } else {
        u32 t0 = v1 - 1;
        u64 v2 = At<u64>(v0, 0x20);
        u64 t1 = (u64)(s64)(s32)t0 * (u64)(s64)(s32)0x1Cu;
        u64 t2 = (u64)((u8*)v2) + t1;
        f32 v3 = At<f32>(t2, 0);
        f32 v4 = At<f32>(v2, 0);
        m0 = v4;
        m1 = v3;
        m2 = v3 - v4;
    }
    Floats3f r0 = Fn_7100243DD4(curve, (u8*)self + 0x18, m0, m1, f2);
    u32 v5 = At<u32>(v0, 0x18);
    f32 m4;
    if (v5 == 0) {
        m4 = 0.0f;
    } else {
        u32 t4 = v5 - 1;
        u64 v6 = At<u64>(v0, 0x20);
        u64 t5 = (u64)(s64)(s32)t4 * (u64)(s64)(s32)0x1Cu;
        u64 t6 = (u64)((u8*)v6) + t5;
        m4 = At<f32>(t6, 0);
    }
    f32 r1 = EvaluateCurveRaw(curve, 0, m4, r0.f1, r0.f2);
    u32 v8 = (u32)(s8)At<u8>(v0, 0x32);
    f32 m22;
    switch ((s32)v8) {
        case 1: {
            f32 v9 = At<f32>(v0, 0x28);  // warm 10
            f32 v10 = At<f32>(v0, 0x2C);  // warm 10
            f32 t8 = ((v9 - r1) >= 0.0f) ? v9 : r1;  // warm 10
            m22 = ((t8 - v10) >= 0.0f) ? v10 : t8;  // warm 10
            break;
        }
        case 2: {
            f32 m17;
            f32 v11 = At<f32>(v0, 0x28);  // warm 1
            f32 v12 = At<f32>(v0, 0x2C);  // warm 1
            f32 t11 = v12 - v11;  // warm 1
            f32 m13;  // warm 1
            if (!(t11 > 0.0f)) {  // warm 1
                m13 = v11;  // warm 1
            } else {
                f32 t12 = v12 + 1.1920928955078125e-07f;  // warm 2
                f32 m9;  // warm 2
                if (r1 > t12) {  // warm 2
                    f32 t14 = (r1 - v12) / t11;  // cold
                    u32 t15 = (s32)t14;  // cold
                    f32 t17 = (f32)(s32)(t15 + 1);  // cold
                    m9 = __builtin_elementwise_fma(-t11, t17, r1);  // cold
                } else {
                    f32 m6;  // warm 3
                    if (!(r1 < (v11 + -1.1920928955078125e-07f))) {  // warm 3
                        m6 = r1;  // warm 3
                    } else {
                        f32 t21 = (r1 - v11) / t11;  // warm 4
                        u32 t22 = (s32)t21;  // warm 4
                        u32 t23 = (u32)(((s32)(t22 - 0) < 0) ? -t22 : t22);  // warm 4
                        f32 t25 = (f32)(s32)(t23 + 1);  // warm 4
                        m6 = __builtin_elementwise_fma(t11, t25, r1);  // warm 4
                    }
                    m9 = m6;  // warm 5
                }
                m13 = m9;  // warm 6
            }
            m17 = m13;  // warm 7
            m22 = m17;
            break;
        }
        default: {
            f32 m17;
            m17 = r1;
            m22 = m17;
            break;
        }
    }
    f32 t27 = __builtin_fabsf(m22);
    f32 v13 = a1->mUnkA8;
    f32 v14 = At<f32>(kEpsilon, 0);
    self->mUnk28 = m2;
    f32 m32;
    f32 m33;
    if (t27 < v14) {
        m32 = m22;
        m33 = v13;
    } else {
        f32 m30;
        f32 m31;
        if (!(m22 > 0.0f)) {
            f32 m27;  // warm 8
            if (!(r0.f0 > 0.0f)) {  // warm 8
                m27 = m22;  // warm 8
            } else {
                f32 t29 = m2 - (r0.f0 / m22);  // warm 9
                self->mUnk28 = t29;  // warm 9
                m27 = t29;  // warm 9
            }
            m30 = m27;  // warm 10
            m31 = v13;  // warm 10
        } else {
            f32 m28;
            f32 m29;
            if (r0.f0 < v13) {
                f32 t30 = v13 - r0.f0;  // warm 10
                f32 t32 = m2 + (t30 / m22);  // warm 10
                self->mUnk28 = t32;  // warm 10
                m28 = t32;  // warm 10
                m29 = t30;  // warm 10
            } else {
                m28 = m22;
                m29 = v13;
            }
            m30 = m28;
            m31 = m29;
        }
        m32 = m30;
        m33 = m31;
    }
    return {m32, m33, t27, v14};
}
