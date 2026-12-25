// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats4f Fn_Lerp4(u64, u64, f32, f32) __asm__("_Z5Lerp4RK6Lerp4fS1_f");

struct ObjE0DE30 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mUnk20;  // 0x20
    u8 mPad21[0x3];
    u32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
};

u32 InitE0DE30(ObjE0DE30* self, u64 a1, u64 a2, u8* a3);

// 0x7100E0DE30
u32 InitE0DE30(ObjE0DE30* self, u64 a1, u64 a2, u8* a3) {
    alignas(4) u8 locC[0x4];
    u64 v0 = self->mUnk18;
    At<u32>(locC, 0x0) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x28);
    ((void (*)(u64, u64, u64, void*))v2)(v0, a1, a2, (locC + 0x0));
    u32 v3 = self->mUnk24;
    u32 t0 = (u32)(v3 - 0x1u);
    f32 v4 = self->mUnk34;
    f32 v5 = self->mUnk2C;
    f32 v6 = self->mUnk30;
    f32 v7 = At<f32>(locC, 0x0);
    u32 v8 = (u32)self->mUnk20;
    f32 m3;
    if (v8 != 0) {
        f32 t1 = (f32)(s32)t0;  // warm 300
        f32 t2 = __builtin_elementwise_fma(t1, v4, v5);  // warm 300
        f32 m1;  // warm 300
        if (!(v7 >= t2)) {  // warm 300
            m1 = v7;  // warm 300
        } else {  // warm 300
            f32 v9 = self->mUnk28;  // warm 300
            f32 t3 = v7 - t2;  // warm 300
            f32 t4 = t2 - v9;  // warm 300
            f32 l0 = t3;  // warm 300
            for (;;) {  // warm  // warm 300
                if (!(l0 >= t4)) {  // warm 300
                    break;  // warm 300
                } else {  // warm 300
                    f32 t5 = l0 - t4;  // warm 300
                    l0 = t5;  // warm 300
                    continue;  // warm 300
                }
            }
            f32 t6 = v9 + l0;  // warm 300
            At<f32>(locC, 0x0) = t6;  // warm 300
            m1 = t6;  // warm 300
        }
        m3 = m1;  // warm 300
    } else {
        m3 = v7;
    }
    f32 t7 = m3 - v5;
    f32 t8 = v6 * t7;
    u32 t9 = (u32)(t8 != t8 ? 0 : t8 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t8 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t8);
    u32 t10 = (u32)(((s32)t0 < (s32)t9) ? t0 : t9);
    u32 t11 = (u32)(((s32)t9 < (s32)0x0u) ? 0x0u : t10);
    if (((t11 >> 31) & 1) != 0) {
        u64 v10 = self->mUnk40;
        u64 t12 = (u64)(v10 + ((u64)(s32)t11 << 4));
        u64 v11 = At<u64>((void*)t12, 0x0);
        u64 v12 = At<u64>((void*)t12, 0x8);
        At<u64>(a3, 0x0) = v11;
        At<u64>(a3, 0x8) = v12;
    } else {
        if ((s32)t0 <= (s32)t11) {
            u64 v13 = self->mUnk40;
            u64 t13 = (u64)(v13 + ((u64)(s32)t11 << 4));
            u64 v14 = At<u64>((void*)t13, 0x0);
            u64 v15 = At<u64>((void*)t13, 0x8);
            At<u64>(a3, 0x0) = v14;
            At<u64>(a3, 0x8) = v15;
        } else {
            f32 t14 = (f32)(s32)t11;
            f32 t15 = __builtin_elementwise_fma(-t14, v4, t7);
            u64 v16 = self->mUnk40;
            u64 t16 = (u64)(v16 + ((u64)(u32)t11 << 4));
            u32 t17 = (u32)(t11 + 0x1u);
            u64 t18 = (u64)(v16 + ((u64)(u32)t17 << 4));
            f32 t19 = v6 * t15;
            f32 t20 = 0.0f - t19;
            f32 t21 = (t20 >= 0.0f) ? 0.0f : t19;
            f32 t22 = t21 + -1.0f;
            f32 t23 = (t22 >= 0.0f) ? 1.0f : t21;
            Floats4f r1 = Fn_Lerp4(t16, t18, t23, 1.0f);
            At<f32>(a3, 0x0) = r1.f0;
            At<f32>(a3, 0x4) = r1.f1;
            At<f32>(a3, 0x8) = r1.f2;
            At<f32>(a3, 0xC) = r1.f3;
        }
    }
    return 0x1;
}
