// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71000C3ED4(void*, u64, void*, void*, f32) __asm__("Fn_71000C3ED4");
u32 Fn_710013F4FC(void*, f32) __asm__("Fn_710013F4FC");
f32 EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
void Get13F5B0(void*, u64, u32, u32, f32) __asm__("_Z9Get13F5B0P9Obj13F5B0mmmf");
void RawMemcpy(void*, u64, u32) __asm__("memcpy");

struct ObjC20080 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    u8 mPad94[0x8];
    u8 mUnk9C;  // 0x9C
    u8 mPad9D[0x3];
    u8 mUnkA0;  // 0xA0
};

u64 InitC20080(ObjC20080* self, u64 a1);

// 0x7100C20080
u64 InitC20080(ObjC20080* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u32 t0 = self->mUnk1C & 0xF8u;
    u64 m42;
    if (t0 != 0xD8u) {
        m42 = (u64)self;
    } else {
        f32 v1 = self->mUnk88;
        u32 v2 = self->mUnk9C;
        u64 v3 = self->mUnk80;
        u32 m2;
        if (v3 == 0) {
            u32 r0 = Fn_710013F4FC((u8*)self + 0x88, 0.0f);  // cold
            m2 = r0;  // cold
        } else {
            f32 v4 = self->mUnk8C;
            f32 v5 = self->mUnk90;
            u8* v6 = At<u8*>(v3, 0);
            f32 t1 = v5 - v4;
            u64 v7 = At<u64>(v6, 0x30);
            ((void (*)(u64, f32, f32, f32))v7)(v3, __builtin_elementwise_fma(t1, 0.0f, v4), t1, 0.0f);
            m2 = 0;
        }
        Get13F5B0(self, a1, (u64)((v2 >> 6) & 1), (u64)m2, v1);
        u64 v8 = self->mUnk48;
        self->mUnkA0 = 1;
        u64 m7;
        if (v8 == 0) {
            m7 = v8;
        } else {
            u64 v9 = self->mUnk80;
            u32 t4 = self->mUnk1C & 0xF8u;
            u8* v11 = At<u8*>(v8, 0);
            u32 t5 = v9 != 0 && t4 == 0xD8u;
            u64 r3 = ((u64 (*)(u64, void*, u64))At<u64>(v11, 0x10))(v8, (u8*)self + 0x40, (u64)t5);
            m7 = r3;
        }
        u8* v13 = (u8*)self->mUnk30;
        u32 v14 = At<u8>(v13, 0xA2);
        u64 m35;
        if (v14 == 0) {
            m35 = m7;
        } else {
            f32 r4 = EvaluateCurveRaw(v13 + 0x8, 0, self->mUnk88);
            u32 v16 = (u32)(s8)At<u8>(v13, 0x32);
            f32 m25;
            if (v16 == 1) {
                f32 v17 = At<f32>(v13, 0x28);  // cold
                f32 v18 = At<f32>(v13, 0x2C);  // cold
                f32 t7 = ((v17 - r4) >= 0.0f) ? v17 : r4;  // cold
                m25 = ((t7 - v18) >= 0.0f) ? v18 : t7;  // cold
            } else {
                f32 m20;
                if (v16 == 2) {
                    f32 v19 = At<f32>(v13, 0x28);  // cold
                    f32 v20 = At<f32>(v13, 0x2C);  // cold
                    f32 t10 = v20 - v19;  // cold
                    f32 m16;  // cold
                    if (!(t10 > 0.0f)) {  // cold
                        m16 = v19;  // cold
                    } else {
                        f32 m12;  // cold
                        if (r4 > (v20 + 1.1920928955078125e-07f)) {  // cold
                            f32 t13 = (r4 - v20) / t10;  // cold
                            u32 t14 = t13 != t13 ? 0 : t13 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t13 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t13;  // cold
                            f32 t16 = (f32)(s32)(t14 + 1);  // cold
                            m12 = __builtin_elementwise_fma(-t10, t16, r4);  // cold
                        } else {
                            f32 m9;  // cold
                            if (!(r4 < (v19 + -1.1920928955078125e-07f))) {  // cold
                                m9 = r4;  // cold
                            } else {
                                f32 t20 = (r4 - v19) / t10;  // cold
                                u32 t21 = t20 != t20 ? 0 : t20 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t20 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t20;  // cold
                                u32 t22 = (u32)(((s32)(t21 - 0) < 0) ? -t21 : t21);  // cold
                                f32 t24 = (f32)(s32)(t22 + 1);  // cold
                                m9 = __builtin_elementwise_fma(t10, t24, r4);  // cold
                            }
                            m12 = m9;  // cold
                        }
                        m16 = m12;  // cold
                    }
                    m20 = m16;  // cold
                } else {
                    m20 = r4;
                }
                m25 = m20;
            }
            u8* v21 = (u8*)self->mUnk20;
            u32 v22 = self->mUnk18;
            u64 v23 = At<u64>(v21, 0x38);
            At<u32>(frame, 0x8) = v22;
            At<u8>(frame, 0x3C) = 1;
            f32 t27 = ((0.0f - m25) >= 0.0f) ? 0.0f : m25;
            f32 t29 = ((t27 + -1.0f) >= 0.0f) ? 1.0f : t27;
            RawMemcpy(frame + 0xC, v23, 0x30);
            u64 r6 = Fn_71000C3ED4((u8*)self + 0xB8, a1, self, frame + 0x8, t29);
            m35 = r6;
        }
        m42 = m35;
    }
    return m42;
}
