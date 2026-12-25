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
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));

struct ObjE0563C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

Floats3f Fn_7100E0563C(ObjE0563C* self, u8* a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100E0563C");

// 0x7100E0563C
Floats3f Fn_7100E0563C(ObjE0563C* self, u8* a1, f32 f0, f32 f1, f32 f2) {
    f32 v0 = At<f32>(self, 0x12C);
    f32 v1 = At<f32>(a1, 0x0);
    f32 t0 = __builtin_fabsf(v0 - v1);
    f32 v2 = At<f32>(G_71013BEE0C, 0);
    f32 m4;
    f32 m5;
    if (t0 < v2) {
        f32 v3 = At<f32>(self, 0x130);  // cold
        f32 v4 = At<f32>(a1, 0x4);  // cold
        f32 t1 = __builtin_fabsf(v3 - v4);  // cold
        f32 m1;  // cold
        f32 m2;  // cold
        if (!(t1 < v2)) {  // cold
            u64 v5 = At<u64>(a1, 0x0);  // cold
            u32 v6 = At<u32>(a1, 0x8);  // cold
            At<u32>(self, 0x134) = v6;  // cold
            At<u64>(self, 0x12C) = v5;  // cold
            u64 v7 = self->mUnk08;  // cold
            u64 t2 = (u64)(v7 | 0x400000ull);  // cold
            self->mUnk08 = t2;  // cold
            m1 = t1;  // cold
            m2 = v4;  // cold
        } else {
            f32 v8 = At<f32>(self, 0x134);  // cold
            f32 v9 = At<f32>(a1, 0x8);  // cold
            f32 t3 = __builtin_fabsf(v8 - v9);  // cold
            if (!(t3 < v2)) {  // cold
                u64 v10 = At<u64>(a1, 0x0);  // cold
                u32 v11 = At<u32>(a1, 0x8);  // cold
                At<u32>(self, 0x134) = v11;  // cold
                At<u64>(self, 0x12C) = v10;  // cold
                u64 v12 = self->mUnk08;  // cold
                u64 t4 = (u64)(v12 | 0x400000ull);  // cold
                self->mUnk08 = t4;  // cold
            }
            m1 = t3;  // cold
            m2 = v9;  // cold
        }
        m4 = m1;  // cold
        m5 = m2;  // cold
    } else {
        u64 v13 = At<u64>(a1, 0x0);
        u32 v14 = At<u32>(a1, 0x8);
        At<u32>(self, 0x134) = v14;
        At<u64>(self, 0x12C) = v13;
        u64 v15 = self->mUnk08;
        u64 t5 = (u64)(v15 | 0x400000ull);
        self->mUnk08 = t5;
        m4 = t0;
        m5 = f2;
    }
    return {v2, m4, m5};
}
