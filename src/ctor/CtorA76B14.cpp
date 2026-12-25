// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEF94[] __asm__("g_71013BEF94");

struct ObjA76B14 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

Floats3f Fn_7100A76B14(ObjA76B14* self, u8* a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100A76B14");

// 0x7100A76B14
Floats3f Fn_7100A76B14(ObjA76B14* self, u8* a1, f32 f0, f32 f1, f32 f2) {
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(self, 0xB0);
    f32 t0 = __builtin_fabsf(v1 - v0);
    f32 v2 = At<f32>(G_71013BEF94, 0);
    f32 m6;
    f32 m7;
    if (!(t0 < v2)) {
        u64 v3 = At<u64>(a1, 0x0);
        u32 v4 = At<u32>(a1, 0x8);
        At<u32>(self, 0xB8) = v4;
        At<u64>(self, 0xB0) = v3;
        u64 v5 = self->mUnk08;
        u64 t1 = (u64)(v5 | 0x800ull);
        self->mUnk08 = t1;
        m6 = t0;
        m7 = f2;
    } else {
        f32 v6 = At<f32>(self, 0xB4);
        f32 v7 = At<f32>(a1, 0x4);
        f32 t2 = __builtin_fabsf(v6 - v7);
        f32 m2;
        f32 m3;
        if (!(t2 < v2)) {
            u64 v8 = At<u64>(a1, 0x0);
            u32 v9 = At<u32>(a1, 0x8);
            At<u32>(self, 0xB8) = v9;
            At<u64>(self, 0xB0) = v8;
            u64 v10 = self->mUnk08;
            u64 t3 = (u64)(v10 | 0x800ull);
            self->mUnk08 = t3;
            m2 = t2;
            m3 = v7;
        } else {
            f32 v11 = At<f32>(self, 0xB8);
            f32 v12 = At<f32>(a1, 0x8);
            f32 t4 = __builtin_fabsf(v11 - v12);
            if (!(t4 < v2)) {
                u64 v13 = At<u64>(a1, 0x0);
                u32 v14 = At<u32>(a1, 0x8);
                At<u32>(self, 0xB8) = v14;
                At<u64>(self, 0xB0) = v13;
                u64 v15 = self->mUnk08;
                u64 t5 = (u64)(v15 | 0x800ull);
                self->mUnk08 = t5;
            }
            m2 = t4;
            m3 = v12;
        }
        m6 = m2;
        m7 = m3;
    }
    return {v2, m6, m7};
}
