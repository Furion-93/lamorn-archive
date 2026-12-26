// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

Floats2f EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
Floats4f EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
Floats4f Lerp4(void*, void*, f32, f32) __asm__("_Z5Lerp4RK6Lerp4fS1_f");

struct Obj434790 {
    u8 mPad00[0x20];
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    u8 mPad28[0x2];
    u8 mUnk2A;  // 0x2A
    u8 mPad2B[0x5];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x30];
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u8 mPad88[0x38];
    u64 mUnkC0;  // 0xC0
    f32 mUnkC8;  // 0xC8
    u32 mUnkCC;  // 0xCC
    u8 mPadD0[0x8];
    u8 mUnkD8;  // 0xD8
    u8 mUnkD9;  // 0xD9
};

struct Ret434790 {
    f32 mUnk00;  // 0x00
    u8 mPad4[0x8];
    u32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
    f32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mUnk20;  // 0x20
    u8 mPad21[0x7];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    u8 mUnk50;  // 0x50
    u8 mPad51[0x7];
};

struct Arg1_434790 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

Ret434790 Fn_7100434790(Obj434790* self, Arg1_434790* a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100434790");

// 0x7100434790
Ret434790 Fn_7100434790(Obj434790* self, Arg1_434790* a1, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 frame[0x30];
    Ret434790 ret;
    Floats4f r0 = EvaluateCurveRaw(self, 0, f0, f1, f2);
    u32 v0 = (u32)(s8)self->mUnk2A;
    f32 m18;
    f32 m22;
    f32 m19;
    f32 m20;
    f32 m21;
    if (v0 == 1) {
        f32 v1 = self->mUnk20;
        f32 v2 = self->mUnk24;
        f32 t0 = v1 - r0.f0;
        f32 t1 = (t0 >= 0.0f) ? v1 : r0.f0;
        f32 t2 = t1 - v2;
        m18 = (t2 >= 0.0f) ? v2 : t1;
        m22 = 0.0f;
        m19 = t2;
        m20 = v2;
        m21 = t0;
    } else {
        f32 m12;
        f32 m16;
        f32 m13;
        f32 m14;
        f32 m15;
        if (v0 == 2) {
            f32 v3 = self->mUnk20;
            f32 v4 = self->mUnk24;
            f32 t4 = v4 - v3;
            f32 m7;
            f32 m10;
            f32 m8;
            f32 m9;
            if (!(t4 > 0.0f)) {
                m7 = v3;
                m10 = 0.0f;
                m8 = v3;
                m9 = v4;
            } else {
                f32 t5 = v4 + 1.1920928955078125e-07f;
                f32 m3;
                f32 m4;
                f32 m5;
                if (r0.f0 > t5) {
                    f32 t7 = (r0.f0 - v4) / t4;
                    u32 t8 = t7 != t7 ? 0 : t7 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t7 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t7;
                    f32 t10 = (f32)(s32)(t8 + 1);
                    m3 = __builtin_elementwise_fma(-t4, t10, r0.f0);
                    m4 = t10;
                    m5 = v4;
                } else {
                    f32 t12 = v3 + -1.1920928955078125e-07f;
                    f32 m0;
                    f32 m1;
                    if (!(r0.f0 < t12)) {
                        m0 = r0.f0;
                        m1 = v3;
                    } else {
                        f32 t14 = (r0.f0 - v3) / t4;
                        u32 t15 = t14 != t14 ? 0 : t14 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t14 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t14;
                        u32 t16 = (u32)(((s32)(t15 - 0) < 0) ? -t15 : t15);
                        f32 t18 = (f32)(s32)(t16 + 1);
                        m0 = __builtin_elementwise_fma(t4, t18, r0.f0);
                        m1 = t18;
                    }
                    m3 = m0;
                    m4 = m1;
                    m5 = t12;
                }
                m7 = m3;
                m10 = t5;
                m8 = m4;
                m9 = m5;
            }
            m12 = m7;
            m16 = m10;
            m13 = t4;
            m14 = m8;
            m15 = m9;
        } else {
            m12 = r0.f0;
            m16 = 0.0f;
            m13 = r0.f1;
            m14 = r0.f2;
            m15 = r0.f3;
        }
        m18 = m12;
        m22 = m16;
        m19 = m13;
        m20 = m14;
        m21 = m15;
    }
    u32 v5 = self->mUnkD9;
    f32 m24;
    u32 m32;
    u32 m31;
    f32 m28;
    f32 m25;
    f32 m26;
    f32 m27;
    if (v5 != 0) {
        At<f32>(frame, 0xC) = m18;
        At<u64>(frame, 0x20) = FloatPair(1.0f, 1.0f);
        At<u64>(frame, 0x28) = FloatPair(1.0f, 1.0f);
        u64 v6 = self->mUnk78;
        u64 v7 = self->mUnk80;
        At<u32>(frame, 0x8) = v5;
        At<u64>(frame, 0x10) = v6;
        At<u64>(frame, 0x18) = v7;
        Floats2f r1 = EvaluateCurveAt((u8*)self + 0x88, 0, f0, JUNK_S(1), JUNK_S(2));
        Floats4f r2 = Lerp4(frame + 0x20, frame + 0x10, r1.f0, r1.f1);
        u32 v9 = At<u32>(frame, 0x8);
        m24 = At<f32>(frame, 0xC);
        m32 = 1;
        m31 = v9;
        m28 = r2.f0;
        m25 = r2.f1;
        m26 = r2.f2;
        m27 = r2.f3;
    } else {
        m24 = m18;
        m32 = 0;
        m31 = v5;
        m28 = m22;
        m25 = m19;
        m26 = m20;
        m27 = m21;
    }
    u64 v10 = a1->mUnk00;
    ret.mUnk00 = m24;
    At<u64>(&ret, 0x4) = v10;
    u32 v11 = a1->mUnk08;
    ret.mUnk18 = self->mUnkC8;
    ret.mUnk0C = v11;
    ret.mUnk10 = self->mUnkC0;
    ret.mUnk1C = self->mUnkCC;
    ret.mUnk20 = (u8)self->mUnkD8;
    u64 v17 = self->mUnk38;
    ret.mUnk28 = self->mUnk30;
    ret.mUnk30 = v17;
    ret.mUnk38 = self->mUnk40;
    if (v17 != 0) {
        ADD_REF_COUNT(v17);
    }
    ret.mUnk50 = (u8)m32;
    if (m31 != 0) {
        ret.mUnk40 = m28;
        ret.mUnk44 = m25;
        ret.mUnk48 = m26;
        ret.mUnk4C = m27;
    }
    return ret;
}
