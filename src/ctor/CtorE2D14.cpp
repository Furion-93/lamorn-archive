// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
void Fn_710007A420(u64, void*) __asm__("Fn_710007A420");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjE2D14 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    u8 mPad34[0x10];
    f32 mUnk44;  // 0x44
};

void Fn_71000E2D14(ObjE2D14* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_71000E2D14");

// 0x71000E2D14
void Fn_71000E2D14(ObjE2D14* self, u8* a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x40];
    self->mUnk00 = a1;
    u64 v0 = (u64)(s8)At<u8>(a1, 0xC);
    u64 t0 = (u64)((u64)(u64)((u8*)a1 + 0x10) + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x2CCu);
    u64 t1 = (u64)(t0 + 0x160ull);
    Fn_memcpy((u8*)self + 0x8, t1, 0x40);
    u64 v1 = (u64)(s8)At<u8>(a1, 0xC);
    u64 prod1 = (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x2CCu;
    u64 t2 = (u64)((u64)(u64)((u8*)a1 + 0x10) + prod1);
    f32 v2 = At<f32>((void*)t2, 0x234);
    f32 v3 = At<f32>((void*)t2, 0x244);
    f32 v4 = At<f32>((void*)t2, 0x254);
    f32 v5 = At<f32>((void*)t2, 0x238);
    f32 v6 = At<f32>((void*)t2, 0x248);
    f32 v7 = At<f32>((void*)t2, 0x258);
    u64 t3 = (u64)((v2 >= 0.0f) ? (u64)(u64)a2 : (u64)(u64)((u8*)a2 + 0xC));
    f32 v8 = At<f32>((void*)t3, 0x0);
    u64 t4 = (u64)((v3 >= 0.0f) ? (u64)(u64)((u8*)a2 + 0x4) : (u64)(u64)((u8*)a2 + 0x10));
    f32 v9 = At<f32>((void*)t4, 0x0);
    u64 t5 = (u64)((v4 >= 0.0f) ? (u64)(u64)((u8*)a2 + 0x8) : (u64)(u64)((u8*)a2 + 0x14));
    f32 t6 = v8 - v5;
    f32 v10 = At<f32>((void*)t5, 0x0);
    f32 t7 = v9 - v6;
    f32 t8 = v10 - v7;
    [[gnu::nodebug]] f32 t9 = v3 * t7;
    f32 t10 = __builtin_elementwise_fma(t6, v2, t9);
    f32 v11 = At<f32>((void*)t2, 0x18C);
    f32 v12 = At<f32>((void*)t2, 0x19C);
    f32 t11 = __builtin_elementwise_fma(t8, v4, t10);
    f32 v13 = At<f32>((void*)t2, 0x188);
    f32 v14 = At<f32>((void*)t2, 0x198);
    f32 t12 = t11 + -1.1920928955078125e-07f;
    f32 t13 = (t12 >= 0.0f) ? t11 : 1.1920928955078125e-07f;
    f32 t14 = t13 + f0;
    f32 t15 = __builtin_elementwise_fma(v13, t13, v11);
    f32 t16 = __builtin_elementwise_fma(v14, t13, v12);
    f32 t17 = __builtin_elementwise_fma(v13, t14, v11);
    f32 t18 = __builtin_elementwise_fma(v14, t14, v12);
    f32 t19 = t15 / t16;
    f32 t20 = t17 / t18;
    f32 v15 = G_71013BEEAC;
    f32 t21 = t20 - t19;
    f32 v16 = self->mUnk30;
    f32 t22 = v16 + t21;
    f32 t23 = __builtin_fabsf(t22);
    f32 m0;
    if (t23 < v15) {
        f32 t24 = (t22 < 0.0f) ? -1.1920928955078125e-07f : 1.1920928955078125e-07f;
        m0 = t24;
    } else {
        m0 = t22;
    }
    u64 v17 = self->mUnk08;
    u64 v18 = self->mUnk10;
    At<f32>(frame, 0x28) = m0;
    f32 v19 = self->mUnk28;
    f32 v20 = self->mUnk2C;
    f32 v21 = self->mUnk44;
    At<u64>(frame, 0x0) = v17;
    At<u64>(frame, 0x8) = v18;
    u64 v22 = self->mUnk18;
    u64 v23 = self->mUnk20;
    At<f32>(frame, 0x20) = v19;
    At<f32>(frame, 0x24) = v20;
    At<f32>(frame, 0x3C) = v21;
    At<u64>(frame, 0x10) = v22;
    At<u64>(frame, 0x18) = v23;
    u64 v24 = At<u64>(self, 0x34);
    At<u64>(frame, 0x2C) = v24;
    u64 v25 = At<u64>(self, 0x3C);
    At<u64>(frame, 0x34) = v25;
    u64 t25 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x2CCu);
    u64 t26 = (u64)(t25 + 0x10ull);
    Fn_710007A420(t26, (frame + 0x0));
}
