// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BEDB4 __asm__("g_71013BEDB4");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013D71C0[] __asm__("g_71013D71C0");
extern u8 G_710182E4C8 __asm__("g_710182E4C8");

struct Obj1378C90 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    u8 mPad10[0x4];
    f32 mUnk14;  // 0x14
};

Floats4f Init1378C90(Obj1378C90* self, u8* a1, u8* a2, u64 a3);

// 0x7101378C90
Floats4f Init1378C90(Obj1378C90* self, u8* a1, u8* a2, u64 a3) {
    void* m9;
    f32 m5;
    if ((((u32)a3 >> 2) & 1) == 0) {
        f32 v0 = At<f32>(a1, 0x4C);
        f32 t0 = __builtin_fabsf(v0);
        f32 v1 = G_71013BEEAC;
        f32 m0;
        if (t0 < v1) {
            m0 = 1.0f;
        } else {
            f32 v2 = G_71013BE4D4;
            f32 t1 = v0 * v2;
            [[gnu::nodebug]] f32 t2 = __builtin_elementwise_fma(t1, 0.5f, -0.5f);
            f32 v3 = G_71013BEDB4;
            f32 t3 = t2 + v3;
            f32 t4 = 0.5f - t3;
            f32 t5 = (t4 >= 0.0f) ? 0.5f : t3;
            f32 t6 = t5 + -88.5f;
            f32 t7 = (t6 >= 0.0f) ? 88.5f : t5;
            u32 t8 = (u32)(t7 != t7 ? 0 : t7 <= 0.0 ? (u32)0 : t7 >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)t7);
            u64 t9 = (u64)&((f32*)(G_71013D71C0))[(u64)(u32)t8];
            f32 v4 = At<f32>((void*)t9, 0x0);
            m0 = v4;
        }
        m9 = a1;
        m5 = m0;
    } else {
        m9 = a1;
        m5 = 1.0f;
    }
    f32 v5 = At<f32>((void*)m9, 0x24);
    At<u32>(self, 0x10) = 0x0;
    f32 v6 = At<f32>((void*)m9, 0x34);
    self->mUnk00 = v5;
    f32 v7 = At<f32>((void*)m9, 0x44);
    u32 v8 = (u32)G_710182E4C8;
    self->mUnk04 = v6;
    self->mUnk08 = v7;
    if (!(v8 != 0)) {
        At<u8>(self, 0x11) = 0x0;
    }
    f32 v9 = At<f32>(a2, 0x0);
    At<u32>(self, 0x18) = 0x0;
    f32 t10 = m5 * v9;
    u32 m13;
    f32 m11;
    f32 m12;
    if ((((u32)a3 >> 1) & 1) != 0) {
        self->mUnk0C = t10;
        f32 v10 = At<f32>(a2, 0x4);
        At<u8>(self, 0x13) = 0x2;
        f32 t11 = m5 * v10;
        self->mUnk14 = t11;
        m13 = 0x2;
        m11 = t11;
        m12 = v10;
    } else {
        self->mUnk0C = t10;
        f32 v11 = At<f32>(a2, 0x4);
        u32 v12 = (u32)At<u8>(a2, 0x8);
        u32 v13 = (u32)At<u8>(a2, 0x9);
        f32 t12 = m5 * v11;
        u32 t13 = (u32)((v12 == 0x0u) ? 1 : 0);
        u32 t14 = (u32)(t13 << 1);
        At<u8>(self, 0x13) = (u8)t14;
        self->mUnk14 = t12;
        u32 m10;
        if (v13 == 0) {
            m10 = 0x2;
        } else {
            m10 = 0x0;
        }
        m13 = m10;
        m11 = t12;
        m12 = v11;
    }
    At<u8>(self, 0x1B) = (u8)m13;
    return {m11, m12, v6, v7};
}
