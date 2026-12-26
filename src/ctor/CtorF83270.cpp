// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern ENGINE_API u8 kNearlyEqualEps[] __asm__("g_71013BEE0C");

struct ObjF83270 {
    u8 mPad00[0xF8];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x12C];
    f32 mUnk230;  // 0x230
    f32 mUnk234;  // 0x234
    f32 mUnk238;  // 0x238
    f32 mUnk23C;  // 0x23C
    f32 mUnk240;  // 0x240
    f32 mUnk244;  // 0x244
    u8 mPad248[0x1C4];
    f32 mUnk40C;  // 0x40C
    u8 mPad410[0x143];
    u8 mUnk553;  // 0x553
};

f32 GetF83270(ObjF83270* self);

// 0x7100F83270
f32 GetF83270(ObjF83270* self) {
    u32 v0 = self->mUnk553;
    f32 m20;
    u64 m11;
    if (v0 == 0) {
        m11 = (u64)self;
        goto tail0;
    }
    {
        u64 v1 = (u64)(s32)self->mUnk100;
        u64 t1 = (u64)&((Elem10*)((u8*)self->mUnkF8))[v1];
        u64 v3 = At<u64>(t1, 0);
        u64 v5 = At<u64>(At<u64>(v3, 0), 0x70);
        u64 r0 = ((u64 (*)(u64))v5)(v3);
        if ((((u32)r0 >> 0) & 1) == 0) {
            m11 = r0;
            goto tail0;
        }
        f32 t2 = __builtin_fabsf(self->mUnk23C);
        f32 v7 = At<f32>(kNearlyEqualEps, 0);
        f32 m1;
        if (!(t2 < v7)) {
            goto tail1;
        } else {
            f32 t3 = __builtin_fabsf(self->mUnk240);
            if (!(t3 < v7)) {
                goto tail1;
            } else {
                f32 v9 = self->mUnk244;
                if (__builtin_fabsf(v9) < v7) {
                    m11 = r0;
                    goto tail0;
                } else {
                    goto tail1;
                }
            }
        }
        tail1:;
        {
            f32 t5 = __builtin_fabsf(self->mUnk230);  // cold
            if (!(t5 < v7)) {  // cold
                m11 = r0;
                goto tail0;
            }
            f32 v11 = self->mUnk234;  // cold
            if (!(__builtin_fabsf(v11) < v7)) {  // cold
                m11 = r0;
                goto tail0;
            }
            f32 t7 = __builtin_fabsf(self->mUnk238);  // cold
            if (!(t7 < v7)) {  // cold
                m11 = r0;
                goto tail0;
            }
            f32 v13 = At<f32>(kNearlyEqualEps, 0x118);  // cold
            m1 = v13;  // cold
        }
        m20 = m1;
        goto tail4;
    }
    tail0:;
    {
        m20 = self->mUnk40C;
    }
    tail4:;
    return m20;
}
