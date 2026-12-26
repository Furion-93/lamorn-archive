// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern u8 kDegToRadCF[] __asm__("g_71013BEF24");
f32 CopyAngle6F6DF0(u64) __asm__("_Z15CopyAngle6F6DF0P16AngleOwner6F6DF0");
f32 EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct ObjC1A850 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x70];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x440];
    f32 mUnk504;  // 0x504
};

f32 InitC1A850(ObjC1A850* self, u64 a1);

// 0x7100C1A850
f32 InitC1A850(ObjC1A850* self, u64 a1) {
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>((void*)v0, 0x18);
    f32 m0;
    if (v1 == 0) {
        m0 = 0.0f;
    } else {
        u32 t0 = (u32)(v1 - 1);
        u64 v2 = At<u64>((void*)v0, 0x20);
        u64 t1 = (u64)((u64)(s64)(s32)t0 * (u64)(s64)(s32)0x1Cu);
        u64 t2 = (u64)((u8*)v2) + t1;
        m0 = At<f32>((void*)t2, 0);
    }
    f32 v4 = self->mUnk504;
    f32 m28;
    u64 m33;
    if (!(v4 < m0)) {
        u64 t3 = (u64)((u64)self->mUnkC0 & 0x1FFFFull);
        u64 t4 = (u64)((Stride<16>*)(u64)a1 + t3);
        u64 t5 = (u64)((u8*)t4) + 0x570160ull;
        u64 v6 = At<u64>((void*)t5, 0);
        ((void (*)(u64, f32, f32))(At<u64>((void*)At<u64>((void*)v6, 0), 0x10)))(v6, v4, m0);
        f32 r1 = CopyAngle6F6DF0(v6);
        u64 v9 = self->mUnk48;
        if (v9 == 0) {
            m28 = r1;
            m33 = v9;
            goto tail0;
        } else {
            u64 v11 = At<u64>((void*)At<u64>((void*)v9, 0), 0x10);
            return ((f32 (*)(u64, void*, u32, u64))v11)(v9, (u8*)self + 0x40, 0, v11);
        }
    } else {
        f32 r3 = EvaluateCurveRaw((u8*)v0 + 0x8, 0, v4);
        u32 v12 = (u32)(s8)At<u8>((void*)v0, 0x32);
        f32 m26;
        if (v12 == 1) {
            f32 v13 = At<f32>((void*)v0, 0x28);
            f32 v14 = At<f32>((void*)v0, 0x2C);
            f32 t7 = ((v13 - r3) >= 0.0f) ? v13 : r3;
            m26 = ((t7 - v14) >= 0.0f) ? v14 : t7;
        } else {
            f32 m20;
            if (v12 == 2) {
                f32 v15 = At<f32>((void*)v0, 0x28);
                f32 v16 = At<f32>((void*)v0, 0x2C);
                f32 t10 = v16 - v15;
                f32 m14;
                if (!(t10 > 0.0f)) {
                    m14 = v15;
                } else {
                    f32 m9;
                    if (r3 > (v16 + 1.1920928955078125e-07f)) {
                        f32 t13 = (r3 - v16) / t10;
                        u32 t14 = (u32)(t13 != t13 ? 0 : t13 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t13 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t13);
                        u32 t15 = (u32)(t14 + 1);
                        f32 t16 = (f32)(s32)t15;
                        m9 = __builtin_elementwise_fma(-(t10), t16, r3);
                    } else {
                        f32 m5;
                        if (!(r3 < (v15 + -1.1920928955078125e-07f))) {
                            m5 = r3;
                        } else {
                            f32 t20 = (r3 - v15) / t10;
                            u32 t21 = (u32)(t20 != t20 ? 0 : t20 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t20 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t20);
                            u32 t22 = (u32)(((s32)(t21 - 0) < 0) ? -t21 : t21);
                            u32 t23 = (u32)(t22 + 1);
                            f32 t24 = (f32)(s32)t23;
                            m5 = __builtin_elementwise_fma(t10, t24, r3);
                        }
                        m9 = m5;
                    }
                    m14 = m9;
                }
                m20 = m14;
            } else {
                m20 = r3;
            }
            m26 = m20;
        }
        u64 t26 = (u64)((u64)self->mUnkC0 & 0x1FFFFull);
        u64 t27 = (u64)((Stride<16>*)(u64)a1 + t26);
        u64 t28 = (u64)((u8*)t27) + 0x570160ull;
        u64 v18 = At<u64>((void*)t28, 0);
        u64 v20 = At<u64>((void*)At<u64>((void*)v18, 0), 0x10);
        u64 r4 = ((u64 (*)(u64, f32, f32, f32, f32))v20)(v18, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
        u64 v21 = At<u64>((void*)v18, 0x2E8);
        f32 t29 = m26 * At<f32>(kDegToRadCF, 0);
        At<f32>((void*)At<u64>((void*)v21, 0), 0x24) = t29 * G_71013BE4D4;
        m28 = t29;
        m33 = r4;
        goto tail0;
    }
    tail0:;
    {
        return m28;
    }
}
