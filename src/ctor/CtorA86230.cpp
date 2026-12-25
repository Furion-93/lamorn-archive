// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_710181A080[] __asm__("g_710181A080");
void Fn_7100554B5C(void*, u64) __asm__("Fn_7100554B5C");
f32 Fn_710058B980(f32, f32, f32) __asm__("Fn_710058B980");

struct ObjA86230 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x14];
    u8 mUnk24;  // 0x24
    u8 mPad25[0xF];
    u8 mUnk34;  // 0x34
    u8 mPad35[0xF];
    u8 mUnk44;  // 0x44
    u8 mPad45[0xF];
    u8 mUnk54;  // 0x54
    u8 mPad55[0xF];
    u8 mUnk64;  // 0x64
    u8 mPad65[0x3];
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
    u8 mPad74[0x10];
    u32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
    f32 mUnk98;  // 0x98
    f32 mUnk9C;  // 0x9C
    f32 mUnkA0;  // 0xA0
};

void Fn_7100A86230(ObjA86230* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100A86230");

// 0x7100A86230
void Fn_7100A86230(ObjA86230* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    Fn_7100554B5C(self, a1);
    self->mUnk00 = G_710181A080;
    At<u64>(self, 0x74) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x7C) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk24 = 0x0;
    u64 v0 = self->mUnk08;
    self->mUnk34 = 0x0;
    self->mUnk44 = 0x0;
    self->mUnk54 = 0x0;
    self->mUnk64 = 0x0;
    self->mUnk68 = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk84 = 0x0;
    f32 v1 = At<f32>((void*)v0, 0x40);
    f32 t0 = v1 * v1;
    self->mUnk88 = t0;
    u32 v2 = At<u32>((void*)v0, 0x34);
    f32 m0;
    f32 m2;
    if (v2 == 0x1u) {
        f32 v3 = At<f32>((void*)v0, 0x40);  // cold
        f32 v4 = At<f32>((void*)v0, 0x44);  // cold
        f32 t1 = v3 - v4;  // cold
        f32 t2 = 0.0f - t1;  // cold
        f32 t3 = (t2 >= 0.0f) ? 0.0f : t1;  // cold
        f32 t4 = t3 * t3;  // cold
        m0 = t4;  // cold
        m2 = t2;  // cold
    } else {
        m0 = 0.0f;
        m2 = f3;
    }
    self->mUnk8C = m0;
    f32 v5 = At<f32>((void*)v0, 0x3C);
    f32 t5 = v5 * v5;
    self->mUnk90 = t5;
    f32 v6 = At<f32>((void*)v0, 0x50);
    f32 t6 = v6 * v6;
    self->mUnk94 = t6;
    f32 v7 = At<f32>((void*)v0, 0x5C);
    f32 t7 = v7 * v7;
    self->mUnk98 = t7;
    u32 v8 = At<u32>((void*)v0, 0x34);
    f32 m3;
    f32 m5;
    if (v8 == 0x1u) {
        f32 v9 = At<f32>((void*)v0, 0x40);  // cold
        f32 v10 = At<f32>((void*)v0, 0x44);  // cold
        f32 t8 = v9 - v10;  // cold
        f32 t9 = 0.0f - t8;  // cold
        f32 t10 = (t9 >= 0.0f) ? 0.0f : t8;  // cold
        m3 = t10;  // cold
        m5 = t9;  // cold
    } else {
        m3 = 0.0f;
        m5 = t6;
    }
    self->mUnk9C = m3;
    f32 v11 = At<f32>((void*)v0, 0x58);
    f32 v12 = At<f32>(G_71013BEF24, 0);
    f32 t11 = v11 * v12;
    f32 r1 = Fn_710058B980(t11, v12, m5);
    self->mUnkA0 = r1;
    At<u64>(self, 0xA4) = 0x0;
    At<u64>(self, 0xA9) = 0x0;
}
