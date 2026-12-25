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
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C");

struct ObjE055D0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

Floats3f InitE055D0(ObjE055D0* self, u8* a1, f32 f0, f32 f1, f32 f2);

// 0x7100E055D0
Floats3f InitE055D0(ObjE055D0* self, u8* a1, f32 f0, f32 f1, f32 f2) {
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(self, 0xBC);
    f32 t0 = __builtin_fabsf(v1 - v0);
    f32 v2 = At<f32>(G_71013BEE0C, 0);
    f32 m6;
    f32 m7;
    if (t0 < v2) {
        f32 v3 = At<f32>(self, 0xC0);  // cold
        f32 v4 = At<f32>(a1, 0x4);  // cold
        f32 t1 = __builtin_fabsf(v3 - v4);  // cold
        f32 m2;  // cold
        f32 m3;  // cold
        if (!(t1 < v2)) {  // cold
            u64 v5 = At<u64>(a1, 0x0);
            u32 v6 = At<u32>(a1, 0x8);
            At<u32>(self, 0xC4) = v6;
            At<u64>(self, 0xBC) = v5;
            u64 v7 = self->mUnk08;
            u64 t2 = (u64)(v7 | 0x1000ull);
            self->mUnk08 = t2;
            m2 = t1;
            m3 = v4;
        } else {  // cold
            f32 v8 = At<f32>(self, 0xC4);
            f32 v9 = At<f32>(a1, 0x8);
            f32 t3 = __builtin_fabsf(v8 - v9);
            if (!(t3 < v2)) {
                u64 v10 = At<u64>(a1, 0x0);
                u32 v11 = At<u32>(a1, 0x8);
                At<u32>(self, 0xC4) = v11;
                At<u64>(self, 0xBC) = v10;
                u64 v12 = self->mUnk08;
                u64 t4 = (u64)(v12 | 0x1000ull);
                self->mUnk08 = t4;
            }
            m2 = t3;
            m3 = v9;
        }
        m6 = m2;  // cold
        m7 = m3;  // cold
    } else {
        u64 v13 = At<u64>(a1, 0x0);
        u32 v14 = At<u32>(a1, 0x8);
        At<u32>(self, 0xC4) = v14;
        At<u64>(self, 0xBC) = v13;
        u64 v15 = self->mUnk08;
        u64 t5 = (u64)(v15 | 0x1000ull);
        self->mUnk08 = t5;
        m6 = t0;
        m7 = f2;
    }
    return {v2, m6, m7};
}
