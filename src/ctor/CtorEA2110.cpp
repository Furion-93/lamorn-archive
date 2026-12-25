// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_IsLongEnough2A87950(void*) __asm__("_Z19IsLongEnough2A87950PKf");
u64 Fn_Normalize2D2C0158(void*) __asm__("_Z17Normalize2D2C0158P11Vec2_2C0158");

struct ObjEA2110 {
    u8 mData[1];
};

Floats2f InitEA2110(ObjEA2110* self, u64 a1, u8* a2, u8* a3);

// 0x7100EA2110
Floats2f InitEA2110(ObjEA2110* self, u64 a1, u8* a2, u8* a3) {
    alignas(8) u8 loc8[0x8];
    f32 v0 = At<f32>(a2, 0x50);
    f32 v1 = At<f32>(a2, 0x70);
    At<f32>(loc8, 0x0) = v0;
    At<f32>(loc8, 0x4) = v1;
    u64 r0 = Fn_IsLongEnough2A87950((loc8 + 0x0));
    u64 m15;
    if (!((((u32)r0 >> 0) & 1) == 0)) {
        goto tail0;
    }
    {
        u32 v2 = (u32)At<u8>(a2, 0x34);
        f32 m0;
        f32 m2;
        if (v2 == 0) {
            u64 v3 = At<u64>(a3, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x88);
            Floats3f r1 = ((Floats3f (*)(void*, void*, u64))v4)(a3, self, a1);
            m0 = r1.f0;
            m2 = r1.f2;
        } else {
            f32 v5 = At<f32>(a2, 0x28);
            f32 v6 = At<f32>(a2, 0x30);
            m0 = v5;
            m2 = v6;
        }
        f32 v7 = At<f32>(a2, 0x54);
        f32 t0 = m0 - v7;
        f32 v8 = At<f32>(a2, 0x74);
        f32 t1 = m2 - v8;
        At<f32>(loc8, 0x0) = t0;
        At<f32>(loc8, 0x4) = t1;
        u64 r2 = Fn_IsLongEnough2A87950((loc8 + 0x0));
        if ((((u32)r2 >> 0) & 1) != 0) {
            goto tail0;
        }
        At<u64>(loc8, 0x0) = 0x3F800000;
        m15 = r2;
        goto tail1;
    }
    tail0:;
    {
        u64 r3 = Fn_Normalize2D2C0158((loc8 + 0x0));
        m15 = r3;
    }
    tail1:;
    f32 v9 = At<f32>(loc8, 0x0);
    f32 v10 = At<f32>(loc8, 0x4);
    return {v9, v10};
}
