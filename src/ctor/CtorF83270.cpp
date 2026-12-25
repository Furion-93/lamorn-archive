// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern ENGINE_API u8 G_71013BEE0C[] __asm__("g_71013BEE0C");

struct ObjF83270 {
    u8 mPad0[0xF8];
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
    u32 v0 = (u32)self->mUnk553;
    f32 m20;
    u64 m11;
    u64 m28;
    if (v0 == 0) {
        m11 = (u64)(u64)self;
        goto tail0;
    }
    {
        u64 v1 = (u64)(s32)self->mUnk100;
        u64 v2 = self->mUnkF8;
        u64 t1 = (u64)&((Elem10*)((u8*)v2))[v1];
        u64 v3 = At<u64>((void*)t1, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x70);
        u64 r0 = ((u64 (*)(u64))v5)(v3);
        if ((((u32)r0 >> 0) & 1) == 0) {
            m11 = r0;
            goto tail0;
        }
        f32 v6 = self->mUnk23C;
        f32 t2 = __builtin_fabsf(v6);
        f32 v7 = At<f32>(G_71013BEE0C, 0);
        f32 m1;
        if (!(t2 < v7)) {
            goto tail1;
        } else {
            f32 v8 = self->mUnk240;
            f32 t3 = __builtin_fabsf(v8);
            if (!(t3 < v7)) {
                goto tail1;
            } else {
                f32 v9 = self->mUnk244;
                f32 t4 = __builtin_fabsf(v9);
                if (t4 < v7) {
                    m11 = r0;
                    goto tail0;
                } else {
                    goto tail1;
                }
            }
        }
        tail1:;
        {
            f32 v10 = self->mUnk230;  // cold
            f32 t5 = __builtin_fabsf(v10);  // cold
            if (!(t5 < v7)) {  // cold
                m11 = r0;
                goto tail0;
            }
            f32 v11 = self->mUnk234;  // cold
            f32 t6 = __builtin_fabsf(v11);  // cold
            if (!(t6 < v7)) {  // cold
                m11 = r0;
                goto tail0;
            }
            f32 v12 = self->mUnk238;  // cold
            f32 t7 = __builtin_fabsf(v12);  // cold
            if (!(t7 < v7)) {  // cold
                m11 = r0;
                goto tail0;
            }
            f32 v13 = At<f32>(G_71013BEE0C, 0x118);  // cold
            m1 = v13;  // cold
        }
        m20 = m1;
        m28 = r0;
        goto tail4;
    }
    tail0:;
    {
        f32 v14 = self->mUnk40C;
        m20 = v14;
        m28 = m11;
    }
    tail4:;
    return m20;
}
