// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE5D00 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
};

u32 GetE5D00(ObjE5D00* self, u8* a1);

// 0x71000E5D00
u32 GetE5D00(ObjE5D00* self, u8* a1) {
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 v2 = self->mUnk00;
    f32 v3 = self->mUnk04;
    f32 t0 = v1 - v3;
    f32 v4 = At<f32>(a1, 0x8);
    f32 v5 = At<f32>(a1, 0xC);
    f32 t1 = v0 - v2;
    f32 v6 = self->mUnk08;
    f32 t2 = t0 * t0;
    f32 t3 = v4 - v6;
    f32 t4 = __builtin_elementwise_fma(t1, t1, t2);
    f32 t5 = v5 * v5;
    f32 t6 = __builtin_elementwise_fma(t3, t3, t4);
    if (!(t6 < t5)) {
        f32 v7 = self->mUnk0C;
        f32 v8 = self->mUnk10;
        f32 t7 = t0 * v8;
        f32 v9 = self->mUnk14;
        f32 t8 = __builtin_elementwise_fma(t1, v7, t7);
        f32 t9 = __builtin_elementwise_fma(t3, v9, t8);
        if (!(t9 < 0.0f)) {
            f32 t10 = -(v8 * t3);
            f32 t11 = __builtin_elementwise_fma(t0, v9, t10);
            [[gnu::nodebug]] f32 t12 = -(v9 * t1);
            f32 t13 = __builtin_elementwise_fma(t3, v7, t12);
            f32 t14 = -(v7 * t0);
            f32 t15 = __builtin_elementwise_fma(t1, v8, t14);
            [[gnu::nodebug]] f32 t16 = t13 * t13;
            [[gnu::nodebug]] f32 t17 = __builtin_elementwise_fma(t11, t11, t16);
            f32 t18 = __builtin_elementwise_fma(t15, t15, t17);
            u32 t19 = (u32)((t18 < t5) ? 1 : 0);
            u32 t20 = (u32)(t19 << 1);
            return t20;
        } else {
            return 0x0;
        }
    } else {
        return 0x1;
    }
}
