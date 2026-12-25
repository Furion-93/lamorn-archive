// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE14630 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
};

u32 InitE14630(ObjE14630* self, u8* a1, u64 a2, u8* a3);

// 0x7100E14630
u32 InitE14630(ObjE14630* self, u8* a1, u64 a2, u8* a3) {
    alignas(4) u8 locC[0x4];
    u64 v0 = self->mUnk18;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x28);
    ((void (*)(u64, void*, u64, void*))v2)(v0, a1, a2, (locC + 0x0));
    f32 v3 = At<f32>(locC, 0x0);
    f32 t0 = 1.0f - v3;
    f32 t1 = (t0 >= 0.0f) ? v3 : 1.0f;
    At<f32>(locC, 0x0) = t1;
    f32 m0;
    f32 m1;
    for (;;) {
        u64 v4 = At<u64>(a1, 0x10);
        u32 v5 = At<u32>((void*)v4, 0x0);
        u32 t2 = (u32)(0x3039u + v5 * 0x41C64E6Du);
        u32 t3 = (u32)(0x3039u + t2 * 0x41C64E6Du);
        At<u32>((void*)v4, 0x0) = t3;
        u32 t4 = (u32)(t2 & 0xFFFFFFFu);
        f32 t5 = (f32)(u32)t4;
        u32 t6 = (u32)(t3 & 0xFFFFFFFu);
        f32 t7 = (f32)(u32)t6;
        f32 t8 = t5 * 3.725290298461914e-09f;
        f32 t9 = t7 * 3.725290298461914e-09f;
        f32 v6 = At<f32>(locC, 0x0);
        f32 t10 = t8 + -0.5f;
        f32 t11 = v6 + v6;
        f32 t12 = t9 + -0.5f;
        f32 t13 = t11 * t10;
        f32 t14 = t11 * t12;
        f32 t15 = t14 * t14;
        f32 t16 = __builtin_elementwise_fma(t13, t13, t15);
        if (t16 > 1.0f) {
            continue;
        } else {
            m0 = t13;
            m1 = t14;
            break;
        }
    }
    f32 v7 = self->mUnk30;
    f32 v8 = self->mUnk34;
    f32 v9 = self->mUnk38;
    f32 v10 = self->mUnk3C;
    f32 t17 = m0 * v7;
    f32 v11 = self->mUnk40;
    f32 v12 = self->mUnk28;
    f32 v13 = self->mUnk2C;
    f32 t18 = m0 * v13;
    f32 t19 = m0 * v8;
    f32 t20 = m1 * v9;
    f32 t21 = m1 * v10;
    f32 t22 = m1 * v11;
    f32 t23 = t19 + v12;
    f32 v14 = self->mUnk20;
    f32 v15 = self->mUnk24;
    f32 t24 = t18 + v14;
    f32 t25 = t17 + v15;
    f32 t26 = t24 + t20;
    f32 t27 = t25 + t21;
    f32 t28 = t23 + t22;
    At<f32>(a3, 0x0) = t26;
    At<f32>(a3, 0x4) = t27;
    At<f32>(a3, 0x8) = t28;
    return 0x1;
}
