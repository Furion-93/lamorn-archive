// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
u32 CurveIndex(void*, u64) __asm__("Fn_710041C540");
u32 KeyIndex492D58(void*, f32) __asm__("_Z14KeyIndex492D58PK11Curve492D58f");

struct Obj1E3AC0 {
    u8 mPad00[0x100];
    u32 mUnk100;  // 0x100
    u8 mPad104[0x14];
    u64 mUnk118;  // 0x118
    u8 mPad120[0x48];
    f32 mUnk168;  // 0x168
    u8 mPad16C[0x44];
    u32 mUnk1B0;  // 0x1B0
    u8 mPad1B4[0x4];
    u64 mUnk1B8;  // 0x1B8
};

u32 Init1E3AC0(Obj1E3AC0* self, u8* a1, f32 f0);

// 0x71001E3AC0
u32 Init1E3AC0(Obj1E3AC0* self, u8* a1, f32 f0) {
    if (self->mUnk100 == 0) {
        return 0;
    } else {
        u32 v1 = self->mUnk1B0;
        u32 m15;
        if (v1 == 0) {
            m15 = 0;
        } else {
            u32 t0 = v1 - 1;
            if (v1 == 1) {
                u8* v2 = (u8*)self->mUnk1B8;
                u64 v3 = At<u64>(v2, 0);
                At<u32>(a1, 0x8) = At<u32>(v2, 0x8);
                At<u64>(a1, 0) = v3;
            } else {
                f32 t1 = __builtin_fabsf(f0);
                f32 v5 = At<f32>(kEpsilon, 0);
                if (!(t1 < v5)) {
                    if (!(__builtin_fabsf(f0 - self->mUnk168) < v5)) {
                        u32 r0 = KeyIndex492D58((u8*)self + 0xC0, f0);
                        u32 v7 = self->mUnk100;
                        u32 t3 = r0 + 1;
                        u32 t4 = v7 - 1;
                        u32 t5 = (t3 >= t4) ? t4 : r0 + 1;
                        u32 r1 = CurveIndex((u8*)self + 0xC0, (u64)r0);
                        u8* t6 = (u8*)((u64)((u8*)self->mUnk118) + ((u64)(u32)r1 << 2));
                        f32 v9 = At<f32>(t6, 0);
                        u32 r2 = CurveIndex((u8*)self + 0xC0, (u64)t5);
                        if (r0 != t5) {
                            u8* t7 = (u8*)((u64)((u8*)self->mUnk118) + ((u64)(u32)r2 << 2));
                            f32 t8 = At<f32>(t7, 0) - v9;
                            f32 m0;
                            if (!(t8 > 0.0f)) {
                                m0 = 0.0f;
                            } else {
                                m0 = (f0 - v9) / t8;
                            }
                            u64 v12 = self->mUnk1B8;
                            f32 t11 = 1.0f - m0;
                            u8* t12 = (u8*)((u64)(v12 + (u64)(u32)r0 * (u64)(u32)0xCu));
                            u8* t13 = (u8*)((u64)(v12 + (u64)(u32)t5 * (u64)(u32)0xCu));
                            f32 v13 = At<f32>(t12, 0);
                            f32 v15 = At<f32>(t13, 0);
                            f32 t15 = __builtin_elementwise_fma(At<f32>(t12, 0x4), t11, m0 * At<f32>(t13, 0x4));
                            f32 v17 = At<f32>(t13, 0x8);
                            f32 t17 = __builtin_elementwise_fma(v13, t11, m0 * v15);
                            f32 t19 = __builtin_elementwise_fma(At<f32>(t12, 0x8), t11, m0 * v17);
                            At<f32>(a1, 0) = t17;
                            At<f32>(a1, 0x4) = t15;
                            At<f32>(a1, 0x8) = t19;
                        } else {
                            u64 v19 = self->mUnk1B8;
                            u8* t20 = (u8*)((u64)(v19 + (u64)(u32)r0 * (u64)(u32)0xCu));
                            u64 v20 = At<u64>(t20, 0);
                            At<u32>(a1, 0x8) = At<u32>(t20, 0x8);
                            At<u64>(a1, 0) = v20;
                        }
                    } else {
                        u64 v22 = self->mUnk1B8;
                        u8* t21 = (u8*)((u64)(v22 + (u64)(s64)(s32)t0 * (u64)(s64)(s32)0xCu));
                        u64 v23 = At<u64>(t21, 0);
                        At<u32>(a1, 0x8) = At<u32>(t21, 0x8);
                        At<u64>(a1, 0) = v23;
                    }
                } else {
                    u8* v25 = (u8*)self->mUnk1B8;
                    u64 v26 = At<u64>(v25, 0);
                    At<u32>(a1, 0x8) = At<u32>(v25, 0x8);
                    At<u64>(a1, 0) = v26;
                }
            }
            m15 = 1;
        }
        return m15;
    }
}
