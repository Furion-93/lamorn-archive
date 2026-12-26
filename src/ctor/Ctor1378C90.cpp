// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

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
    u32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
};

Floats4f Init1378C90(Obj1378C90* self, u8* a1, u8* a2, u64 a3);

// 0x7101378C90
Floats4f Init1378C90(Obj1378C90* self, u8* a1, u8* a2, u64 a3) {
    void* m9;
    f32 m5;
    if ((((u32)a3 >> 2) & 1) == 0) {
        f32 v0 = At<f32>(a1, 0x4C);
        f32 m0;
        if (__builtin_fabsf(v0) < G_71013BEEAC) {
            m0 = 1.0f;
        } else {
            [[gnu::nodebug]] f32 t2 = __builtin_elementwise_fma(v0 * G_71013BE4D4, 0.5f, -0.5f);
            f32 t3 = t2 + G_71013BEDB4;
            f32 t5 = ((0.5f - t3) >= 0.0f) ? 0.5f : t3;
            f32 t7 = ((t5 + -88.5f) >= 0.0f) ? 88.5f : t5;
            u32 t8 = t7 != t7 ? 0 : t7 <= 0.0 ? (u32)0 : t7 >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)t7;
            u64 t9 = (u64)&((f32*)(G_71013D71C0))[(u64)(u32)t8];
            m0 = At<f32>(t9, 0);
        }
        m9 = a1;
        m5 = m0;
    } else {
        m9 = a1;
        m5 = 1.0f;
    }
    f32 v5 = At<f32>(m9, 0x24);
    self->mUnk10 = 0;
    f32 v6 = At<f32>(m9, 0x34);
    self->mUnk00 = v5;
    f32 v7 = At<f32>(m9, 0x44);
    self->mUnk04 = v6;
    self->mUnk08 = v7;
    if (((u32)G_710182E4C8) == 0) {
        At<u8>(self, 0x11) = 0;
    }
    f32 v9 = At<f32>(a2, 0);
    self->mUnk18 = 0;
    f32 t10 = m5 * v9;
    u32 m13;
    f32 m11;
    f32 m12;
    if ((((u32)a3 >> 1) & 1) != 0) {
        self->mUnk0C = t10;
        f32 v10 = At<f32>(a2, 0x4);
        At<u8>(self, 0x13) = 2;
        f32 t11 = m5 * v10;
        self->mUnk14 = t11;
        m13 = 2;
        m11 = t11;
        m12 = v10;
    } else {
        self->mUnk0C = t10;
        f32 v11 = At<f32>(a2, 0x4);
        u32 v12 = At<u8>(a2, 0x8);
        u32 v13 = At<u8>(a2, 0x9);
        f32 t12 = m5 * v11;
        At<u8>(self, 0x13) = (u8)((v12 == 0) << 1);
        self->mUnk14 = t12;
        u32 m10 = v13 == 0 ? 2 : 0;
        m13 = m10;
        m11 = t12;
        m12 = v11;
    }
    At<u8>(self, 0x1B) = (u8)m13;
    return {m11, m12, v6, v7};
}
