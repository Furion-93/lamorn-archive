// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
u64 Fn_NormalizeInPlace66BAEC(void*) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3");

struct Obj70C4F0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

Floats3f Init70C4F0(Obj70C4F0* self, u8* a1, u8* a2);

// 0x710070C4F0
Floats3f Init70C4F0(Obj70C4F0* self, u8* a1, u8* a2) {
    // frame: entry sp - 0x40
    alignas(16) u8 frame[0x10];
    f32 v0 = self->mUnk08;
    f32 v1 = At<f32>(a2, 0x8);
    f32 v2 = self->mUnk00;
    f32 v3 = self->mUnk04;
    f32 t0 = -(v1 * v2);
    f32 v4 = At<f32>(a2, 0x0);
    f32 v5 = At<f32>(a2, 0x4);
    f32 t1 = -(v5 * v0);
    f32 t2 = __builtin_elementwise_fma(v3, v1, t1);
    f32 t3 = __builtin_elementwise_fma(v0, v4, t0);
    f32 t4 = -(v4 * v3);
    f32 t5 = __builtin_elementwise_fma(v2, v5, t4);
    u32 t6 = __builtin_bit_cast(u32, t2);
    u32 t7 = __builtin_bit_cast(u32, t3);
    At<f32>(frame, 0x0) = t2;
    At<f32>(frame, 0x4) = t3;
    At<f32>(frame, 0x8) = t5;
    u32 t8 = (u32)(0x7F800000u & ~ t6);
    u32 t9 = (u32)(0x7F800000u & ~ t7);
    u32 t10 = __builtin_bit_cast(u32, t5);
    u32 t11 = (u32)(t10 & 0x7F800000u);
    f32 m10;
    f32 m11;
    f32 m12;
    u64 m17;
    if (((t8 != 0x0u) ? t9 != 0x0u : 0) ? t11 == 0x7F800000u : 1) {
        u64 v6 = At<u64>(a1, 0x0);  // cold
        At<u64>(frame, 0x0) = v6;  // cold
        u32 v7 = At<u32>(a1, 0x8);  // cold
        f32 v8 = At<f32>(frame, 0x0);  // cold
        f32 v9 = At<f32>(frame, 0x4);  // cold
        At<u32>(frame, 0x8) = v7;  // cold
        f32 v10 = At<f32>(frame, 0x8);  // cold
        m10 = v8;  // cold
        m11 = v9;  // cold
        m12 = v10;  // cold
        m17 = (u64)(u64)self;  // cold
    } else {
        f32 t12 = t3 * t3;
        f32 t13 = __builtin_elementwise_fma(t2, t2, t12);
        f32 v11 = At<f32>(G_71013BE960, 0);
        f32 t14 = __builtin_elementwise_fma(t5, t5, t13);
        f32 m0;
        f32 m1;
        f32 m2;
        u64 m7;
        if (!(t14 >= v11)) {
            u64 v12 = At<u64>(a1, 0x0);  // cold
            At<u64>(frame, 0x0) = v12;  // cold
            u32 v13 = At<u32>(a1, 0x8);  // cold
            f32 v14 = At<f32>(frame, 0x0);  // cold
            f32 v15 = At<f32>(frame, 0x4);  // cold
            At<u32>(frame, 0x8) = v13;  // cold
            f32 v16 = At<f32>(frame, 0x8);  // cold
            m0 = v14;  // cold
            m1 = v15;  // cold
            m2 = v16;  // cold
            m7 = (u64)(u64)self;  // cold
        } else {
            u64 r0 = Fn_NormalizeInPlace66BAEC((frame + 0x0));
            u64 v17 = At<u64>(frame, 0x0);
            At<u64>(a1, 0x0) = v17;
            u32 v18 = At<u32>(frame, 0x8);
            f32 v19 = At<f32>(frame, 0x0);
            f32 v20 = At<f32>(frame, 0x4);
            f32 v21 = At<f32>(frame, 0x8);
            At<u32>(a1, 0x8) = v18;
            f32 v22 = self->mUnk00;
            f32 v23 = self->mUnk04;
            f32 v24 = self->mUnk08;
            f32 t15 = -(v23 * v21);
            f32 t16 = __builtin_elementwise_fma(v20, v24, t15);
            f32 t17 = -(v24 * v19);
            f32 t18 = __builtin_elementwise_fma(v21, v22, t17);
            f32 t19 = -(v22 * v20);
            f32 t20 = __builtin_elementwise_fma(v19, v23, t19);
            At<f32>(a2, 0x0) = t16;
            At<f32>(a2, 0x4) = t18;
            At<f32>(a2, 0x8) = t20;
            m0 = v19;
            m1 = v20;
            m2 = v21;
            m7 = r0;
        }
        m10 = m0;
        m11 = m1;
        m12 = m2;
        m17 = m7;
    }
    return {m10, m11, m12};
}
