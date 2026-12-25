// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats2f Fn_EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
Floats4f Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
Floats4f Fn_Lerp4(void*, void*, f32, f32) __asm__("_Z5Lerp4RK6Lerp4fS1_f");

struct Obj434790 {
    u8 mPad0[0x20];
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

Ret434790 Fn_7100434790(Obj434790* self, u8* a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100434790");

// 0x7100434790
Ret434790 Fn_7100434790(Obj434790* self, u8* a1, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 frame[0x30];
    Ret434790 ret;
    Floats4f r0 = Fn_EvaluateCurveRaw(self, 0x0, f0, f1, f2);
    u32 v0 = (u32)(s8)self->mUnk2A;
    f32 m18;
    f32 m22;
    f32 m19;
    f32 m20;
    f32 m21;
    if (v0 == 0x1u) {
        f32 v1 = self->mUnk20;
        f32 v2 = self->mUnk24;
        f32 t0 = v1 - r0.f0;
        f32 t1 = (t0 >= 0.0f) ? v1 : r0.f0;
        f32 t2 = t1 - v2;
        f32 t3 = (t2 >= 0.0f) ? v2 : t1;
        m18 = t3;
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
        if (v0 == 0x2u) {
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
                    f32 t6 = r0.f0 - v4;
                    f32 t7 = t6 / t4;
                    u32 t8 = (u32)(t7 != t7 ? 0 : t7 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t7 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t7);
                    u32 t9 = (u32)(t8 + 0x1u);
                    f32 t10 = (f32)(s32)t9;
                    f32 t11 = __builtin_elementwise_fma(-(t4), t10, r0.f0);
                    m3 = t11;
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
                        f32 t13 = r0.f0 - v3;
                        f32 t14 = t13 / t4;
                        u32 t15 = (u32)(t14 != t14 ? 0 : t14 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t14 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t14);
                        u32 t16 = (u32)(((s32)(t15 - 0x0u) < 0) ? -t15 : t15);
                        u32 t17 = (u32)(t16 + 0x1u);
                        f32 t18 = (f32)(s32)t17;
                        f32 t19 = __builtin_elementwise_fma(t4, t18, r0.f0);
                        m0 = t19;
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
    u32 v5 = (u32)self->mUnkD9;
    f32 m24;
    u32 m32;
    u32 m31;
    f32 m28;
    f32 m25;
    f32 m26;
    f32 m27;
    u64 m29;
    if (v5 != 0) {
        At<f32>(frame, 0xC) = m18;
        At<u64>(frame, 0x20) = 0x3F8000003F800000;
        At<u64>(frame, 0x28) = 0x3F8000003F800000;
        u64 v6 = self->mUnk78;
        u64 v7 = self->mUnk80;
        At<u32>(frame, 0x8) = v5;
        At<u64>(frame, 0x10) = v6;
        At<u64>(frame, 0x18) = v7;
        Floats2f r1 = Fn_EvaluateCurveAt((u8*)self + 0x88, 0x0, f0, JUNK_S(1), JUNK_S(2));
        Floats4f r2 = Fn_Lerp4((frame + 0x20), (frame + 0x10), r1.f0, r1.f1);
        f32 v8 = At<f32>(frame, 0xC);
        u32 v9 = At<u32>(frame, 0x8);
        m24 = v8;
        m32 = 0x1;
        m31 = v9;
        m28 = r2.f0;
        m25 = r2.f1;
        m26 = r2.f2;
        m27 = r2.f3;
        m29 = 0x0;
    } else {
        m24 = m18;
        m32 = 0x0;
        m31 = v5;
        m28 = m22;
        m25 = m19;
        m26 = m20;
        m27 = m21;
        m29 = 0x0;
    }
    u64 v10 = At<u64>(a1, 0x0);
    ret.mUnk00 = m24;
    At<u64>(&ret, 0x4) = v10;
    u32 v11 = At<u32>(a1, 0x8);
    f32 v12 = self->mUnkC8;
    ret.mUnk18 = v12;
    ret.mUnk0C = v11;
    u64 v13 = self->mUnkC0;
    ret.mUnk10 = v13;
    u32 v14 = self->mUnkCC;
    ret.mUnk1C = v14;
    u32 v15 = (u32)self->mUnkD8;
    ret.mUnk20 = (u8)v15;
    u64 v16 = self->mUnk30;
    u64 v17 = self->mUnk38;
    ret.mUnk28 = v16;
    ret.mUnk30 = v17;
    u64 v18 = self->mUnk40;
    ret.mUnk38 = v18;
    if (v17 != 0) {
        for (;;) {
            u32 t20 = __atomic_load_n((u32*)((u8*)v17 + 0x8), __ATOMIC_ACQUIRE);
            u32 t21 = (u32)(t20 + 0x1u);
            u32 t22 = t20;
            u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v17 + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t23 != 0) {
                continue;
            } else {
                break;
            }
        }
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
