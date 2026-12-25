// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013BE634[] __asm__("g_71013BE634");

struct Obj35B390 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
};

f32 Get35B390(Obj35B390* self, u8* a1);

// 0x710035B390
f32 Get35B390(Obj35B390* self, u8* a1) {
    u32 v0 = self->mUnk0C;
    f32 m0;
    if (v0 != 0) {
        if (v0 != 0x1u) {
            m0 = 0.0f;
            goto tail0;
        } else {
            f32 v1 = self->mUnk00;  // warm 300
            f32 v2 = self->mUnk04;  // warm 300
            f32 v3 = At<f32>(a1, 0x0);  // warm 300
            f32 v4 = At<f32>(a1, 0x4);  // warm 300
            [[gnu::nodebug]] f32 t0 = v2 * v4;  // warm 300
            f32 v5 = self->mUnk08;  // warm 300
            f32 t1 = __builtin_elementwise_fma(v1, v3, t0);  // warm 300
            f32 t2 = t1 - v5;  // warm 300
            f32 v6 = At<f32>(G_71013BE634, 0);  // warm 300
            f32 t3 = (t2 < v6) ? 3.4028234663852886e+38f : 0.0f;  // warm 300
            return t3;  // warm 300
        }
    } else {
        f32 v7 = self->mUnk00;
        f32 v8 = self->mUnk04;
        f32 v9 = At<f32>(a1, 0x0);
        f32 v10 = At<f32>(a1, 0x4);
        [[gnu::nodebug]] f32 t4 = v8 * v10;
        f32 v11 = self->mUnk08;
        f32 t5 = __builtin_elementwise_fma(v7, v9, t4);
        f32 t6 = t5 - v11;
        f32 t7 = -(t6);
        f32 t8 = (t6 <= 0.0f) ? t7 : 0.0f;
        m0 = t8;
        goto tail0;
    }
    tail0:;
    {
        return m0;
    }
}
