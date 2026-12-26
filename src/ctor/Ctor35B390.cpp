// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 kStepBackF6[] __asm__("g_71013BE634");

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
        if (v0 != 1) {
            m0 = 0.0f;
            goto tail0;
        } else {
            f32 v1 = self->mUnk00;  // warm 300
            f32 v2 = self->mUnk04;  // warm 300
            f32 v3 = At<f32>(a1, 0);  // warm 300
            f32 v4 = At<f32>(a1, 0x4);  // warm 300
            [[gnu::nodebug]] f32 t0 = v2 * v4;  // warm 300
            f32 v5 = self->mUnk08;  // warm 300
            f32 t2 = __builtin_elementwise_fma(v1, v3, t0) - v5;  // warm 300
            f32 v6 = At<f32>(kStepBackF6, 0);  // warm 300
            return (t2 < v6) ? 3.4028234663852886e+38f : 0.0f;  // warm 300
        }
    } else {
        f32 v7 = self->mUnk00;
        f32 v8 = self->mUnk04;
        f32 v9 = At<f32>(a1, 0);
        f32 v10 = At<f32>(a1, 0x4);
        [[gnu::nodebug]] f32 t4 = v8 * v10;
        f32 v11 = self->mUnk08;
        f32 t6 = __builtin_elementwise_fma(v7, v9, t4) - v11;
        m0 = (t6 <= 0.0f) ? -t6 : 0.0f;
        goto tail0;
    }
    tail0:;
    {
        return m0;
    }
}
