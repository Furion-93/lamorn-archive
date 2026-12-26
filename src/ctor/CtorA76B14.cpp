// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 kRotationEps[] __asm__("g_71013BEF94");

struct ObjA76B14 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0xA0];
    f32 mUnkB0;  // 0xB0
    f32 mUnkB4;  // 0xB4
    u32 mUnkB8;  // 0xB8
};

struct Arg1_A76B14 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
};

Floats3f Fn_7100A76B14(ObjA76B14* self, Arg1_A76B14* a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100A76B14");

// 0x7100A76B14
Floats3f Fn_7100A76B14(ObjA76B14* self, Arg1_A76B14* a1, f32 f0, f32 f1, f32 f2) {
    f32 v0 = a1->mUnk00;
    f32 t0 = __builtin_fabsf(self->mUnkB0 - v0);
    f32 v2 = At<f32>(kRotationEps, 0);
    f32 m6;
    f32 m7;
    if (!(t0 < v2)) {
        u64 v3 = At<u64>(a1, 0);
        u32 v4 = a1->mUnk08;
        self->mUnkB8 = v4;
        At<u64>(self, 0xB0) = v3;
        u64 v5 = self->mUnk08;
        self->mUnk08 = v5 | 0x800ull;
        m6 = t0;
        m7 = f2;
    } else {
        f32 v6 = self->mUnkB4;
        f32 v7 = a1->mUnk04;
        f32 t2 = __builtin_fabsf(v6 - v7);
        f32 m2;
        f32 m3;
        if (!(t2 < v2)) {
            u64 v8 = At<u64>(a1, 0);
            self->mUnkB8 = a1->mUnk08;
            At<u64>(self, 0xB0) = v8;
            u64 v10 = self->mUnk08;
            self->mUnk08 = v10 | 0x800ull;
            m2 = t2;
            m3 = v7;
        } else {
            f32 v11 = At<f32>(self, 0xB8);
            f32 v12 = At<f32>(a1, 0x8);
            f32 t4 = __builtin_fabsf(v11 - v12);
            if (!(t4 < v2)) {
                u64 v13 = At<u64>(a1, 0);
                u32 v14 = a1->mUnk08;
                self->mUnkB8 = v14;
                At<u64>(self, 0xB0) = v13;
                u64 v15 = self->mUnk08;
                self->mUnk08 = v15 | 0x800ull;
            }
            m2 = t4;
            m3 = v12;
        }
        m6 = m2;
        m7 = m3;
    }
    return {v2, m6, m7};
}
