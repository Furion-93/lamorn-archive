// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
u32 Fn_710041C540(void*, u64) __asm__("Fn_710041C540");
u32 Fn_KeyIndex492D58(void*, f32) __asm__("_Z14KeyIndex492D58PK11Curve492D58f");

struct Obj1E3AC0 {
    u8 mPad0[0x100];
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
    u32 v0 = self->mUnk100;
    if (v0 == 0) {
        return 0x0;
    } else {
        u32 v1 = self->mUnk1B0;
        u32 m15;
        if (v1 == 0) {
            m15 = 0x0;
        } else {
            u32 t0 = (u32)(v1 - 0x1u);
            if (v1 == 0x1u) {
                u64 v2 = self->mUnk1B8;
                u64 v3 = At<u64>((void*)v2, 0x0);
                u32 v4 = At<u32>((void*)v2, 0x8);
                At<u32>(a1, 0x8) = v4;
                At<u64>(a1, 0x0) = v3;
            } else {
                f32 t1 = __builtin_fabsf(f0);
                f32 v5 = At<f32>(G_71013BEEAC, 0);
                if (!(t1 < v5)) {
                    f32 v6 = self->mUnk168;
                    f32 t2 = __builtin_fabsf(f0 - v6);
                    if (!(t2 < v5)) {
                        u32 r0 = Fn_KeyIndex492D58((u8*)self + 0xC0, f0);
                        u32 v7 = self->mUnk100;
                        u32 t3 = (u32)(r0 + 0x1u);
                        u32 t4 = (u32)(v7 - 0x1u);
                        u32 t5 = (u32)((t3 >= t4) ? t4 : r0 + 1);
                        u32 r1 = Fn_710041C540((u8*)self + 0xC0, (u64)r0);
                        u64 v8 = self->mUnk118;
                        u64 t6 = (u64)((u8*)v8) + ((u64)(u32)r1 << 2);
                        f32 v9 = At<f32>((void*)t6, 0x0);
                        u32 r2 = Fn_710041C540((u8*)self + 0xC0, (u64)t5);
                        if (r0 != t5) {
                            u64 v10 = self->mUnk118;
                            u64 t7 = (u64)((u8*)v10) + ((u64)(u32)r2 << 2);
                            f32 v11 = At<f32>((void*)t7, 0x0);
                            f32 t8 = v11 - v9;
                            f32 m0;
                            if (!(t8 > 0.0f)) {
                                m0 = 0.0f;
                            } else {
                                f32 t9 = f0 - v9;
                                f32 t10 = t9 / t8;
                                m0 = t10;
                            }
                            u64 v12 = self->mUnk1B8;
                            f32 t11 = 1.0f - m0;
                            u64 t12 = (u64)(v12 + (u64)(u64)(u32)r0 * (u64)(u64)(u32)0xCu);
                            u64 t13 = (u64)(v12 + (u64)(u64)(u32)t5 * (u64)(u64)(u32)0xCu);
                            f32 v13 = At<f32>((void*)t12, 0x0);
                            f32 v14 = At<f32>((void*)t12, 0x4);
                            f32 v15 = At<f32>((void*)t13, 0x0);
                            f32 v16 = At<f32>((void*)t13, 0x4);
                            f32 t14 = m0 * v16;
                            f32 t15 = __builtin_elementwise_fma(v14, t11, t14);
                            f32 v17 = At<f32>((void*)t13, 0x8);
                            f32 t16 = m0 * v15;
                            f32 t17 = __builtin_elementwise_fma(v13, t11, t16);
                            f32 v18 = At<f32>((void*)t12, 0x8);
                            f32 t18 = m0 * v17;
                            f32 t19 = __builtin_elementwise_fma(v18, t11, t18);
                            At<f32>(a1, 0x0) = t17;
                            At<f32>(a1, 0x4) = t15;
                            At<f32>(a1, 0x8) = t19;
                        } else {
                            u64 v19 = self->mUnk1B8;
                            u64 t20 = (u64)(v19 + (u64)(u64)(u32)r0 * (u64)(u64)(u32)0xCu);
                            u64 v20 = At<u64>((void*)t20, 0x0);
                            u32 v21 = At<u32>((void*)t20, 0x8);
                            At<u32>(a1, 0x8) = v21;
                            At<u64>(a1, 0x0) = v20;
                        }
                    } else {
                        u64 v22 = self->mUnk1B8;
                        u64 t21 = (u64)(v22 + (u64)(s64)(s32)t0 * (u64)(s64)(s32)0xCu);
                        u64 v23 = At<u64>((void*)t21, 0x0);
                        u32 v24 = At<u32>((void*)t21, 0x8);
                        At<u32>(a1, 0x8) = v24;
                        At<u64>(a1, 0x0) = v23;
                    }
                } else {
                    u64 v25 = self->mUnk1B8;
                    u64 v26 = At<u64>((void*)v25, 0x0);
                    u32 v27 = At<u32>((void*)v25, 0x8);
                    At<u32>(a1, 0x8) = v27;
                    At<u64>(a1, 0x0) = v26;
                }
            }
            m15 = 0x1;
        }
        return m15;
    }
}
