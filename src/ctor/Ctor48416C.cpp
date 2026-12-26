// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

f32 EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj48416C {
    u8 mPad00[0x50];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x50];
    u32 mUnkA4;  // 0xA4
    f32 mUnkA8;  // 0xA8
    u8 mPadAC[0x8];
    u8 mUnkB4;  // 0xB4
};

f32 Fn_710048416C(Obj48416C* self, u64 a1) __asm__("Fn_710048416C");

// 0x710048416C
f32 Fn_710048416C(Obj48416C* self, u64 a1) {
    u32 v0 = self->mUnkB4;
    f32 m22;
    f32 m36;
    u64 m23;
    u64 m45;
    if (v0 == 0) {
        m22 = 0.0f;
        m23 = (u64)self;
        goto tail0;
    }
    {
        u32 v1 = self->mUnk50;
        if ((u32)(v1 + 1) == 0) {
            m22 = 0.0f;
            m23 = (u64)self;
            goto tail0;
        }
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v1 & 0x1FFFFull)));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u64 v2 = At<u64>(t2, 0);
        if (v2 == 0) {
            m22 = 0.0f;
            m23 = (u64)self;
            goto tail0;
        }
        u32 v3 = At<u32>(v2, 0x18);
        if (v3 != v1) {
            m22 = 0.0f;
            m23 = (u64)self;
            goto tail0;
        }
        if ((At<u8>(v2, 0x1C) & 6) != 2) {
            m22 = 0.0f;
            m23 = (u64)self;
            goto tail0;
        }
        u64 r0 = ((u64 (*)(u64))VtableEntry(v2, 0x10))(v2);
        if ((u32)r0 != 0xADF91AFu) {
            m22 = 0.0f;
            m23 = r0;
            goto tail0;
        }
        u32 v7 = self->mUnkB4;
        if (v7 == 0) {
            m22 = 0.0f;
            m23 = r0;
            goto tail0;
        }
        u8* v8 = At<u8*>(v2, 0x30);
        u32 v9 = self->mUnkA4;
        void* m0;
        f32 m5;
        u64 m10;
        if (v9 != 0) {
            if (v9 != 2) {  // cold
                if (v9 != 1) {  // cold
                    m22 = 0.0f;  // cold
                    m23 = r0;  // cold
                    goto tail0;  // cold
                } else {
                    m0 = v8 + 0x68;  // cold
                    goto tail1;  // cold
                }
            } else {
                m0 = v8 + 0x38;  // cold
                goto tail1;  // cold
            }
        } else {
            m0 = v8 + 0x8;
            goto tail1;
        }
        tail1:;
        {
            f32 r1 = EvaluateCurveRaw(m0, 0, self->mUnkA8);
            u64 xj1_0 = JUNK_X(0);
            u32 v11 = (u32)(s8)At<u8>(m0, 0x2A);
            if (v11 == 1) {
                f32 v12 = At<f32>(m0, 0x20);  // cold
                f32 v13 = At<f32>(m0, 0x24);  // cold
                f32 t5 = ((v12 - r1) >= 0.0f) ? v12 : r1;  // cold
                m22 = ((t5 - v13) >= 0.0f) ? v13 : t5;  // cold
                m23 = xj1_0;  // cold
                goto tail0;  // cold
            }
            if (v11 != 2) {
                m22 = r1;
                m23 = xj1_0;
                goto tail0;
            }
            f32 v14 = At<f32>(m0, 0x20);
            f32 v15 = At<f32>(m0, 0x24);
            f32 t8 = v15 - v14;
            if (!(t8 > 0.0f)) {
                m22 = v14;
                m23 = xj1_0;
                goto tail0;
            }
            f32 m1;
            if (r1 > (v15 + 1.1920928955078125e-07f)) {
                f32 t11 = (r1 - v15) / t8;
                u32 t12 = t11 != t11 ? 0 : t11 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t11 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t11;
                f32 t14 = (f32)(s32)(t12 + 1);
                m1 = __builtin_elementwise_fma(-t8, t14, r1);
            } else {
                if (!(r1 < (v14 + -1.1920928955078125e-07f))) {
                    m22 = r1;
                    m23 = xj1_0;
                    goto tail0;
                }
                f32 t18 = (r1 - v14) / t8;
                u32 t19 = t18 != t18 ? 0 : t18 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t18 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t18;
                u32 t20 = (u32)(((s32)(t19 - 0) < 0) ? -t19 : t19);
                f32 t22 = (f32)(s32)(t20 + 1);
                m1 = __builtin_elementwise_fma(t8, t22, r1);
            }
            m5 = m1;
            m10 = xj1_0;
        }
        m36 = m5;
        m45 = m10;
        goto tail4;
    }
    tail0:;
    {
        m36 = m22;
        m45 = m23;
    }
    tail4:;
    return m36;
}
