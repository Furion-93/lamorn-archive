// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D583C[] __asm__("g_71013D583C");
void Fn_710013FF44(void*, void*) __asm__("Fn_710013FF44");
f32 Fn_710046DB10(void*) __asm__("Fn_710046DB10");
u64 Fn_UpdateCurveMax712864(void*) __asm__("_Z20UpdateCurveMax712864P14CurveMax712864");

struct Obj71271C {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x94];
    f32 mUnkA0;  // 0xA0
    f32 mUnkA4;  // 0xA4
    u8 mPadA8[0x2];
    u8 mUnkAA;  // 0xAA
};

u64 Fn_710071271C(Obj71271C* self, u8* a1) __asm__("Fn_710071271C");

// 0x710071271C
u64 Fn_710071271C(Obj71271C* self, u8* a1) {
    self->mUnk08 = 0x0;
    At<u64>(self, 0x0) = 0x3F80000000000000;
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    At<u64>(self, 0x24) = v1;
    At<u64>(self, 0x1C) = v0;
    u64 v2 = At<u64>(a1, 0x10);
    u64 v3 = At<u64>(a1, 0x18);
    At<u64>(self, 0x34) = v3;
    At<u64>(self, 0x2C) = v2;
    Fn_710013FF44((u8*)self + 0x40, (u8*)a1 + 0x20);
    Fn_710013FF44((u8*)self + 0x70, (u8*)a1 + 0x50);
    f32 v4 = At<f32>(a1, 0x80);
    u64 v5 = At<u64>(G_71013D583C, 0x10);
    u64 v6 = At<u64>(G_71013D583C, 0x18);
    self->mUnkA0 = v4;
    f32 v7 = At<f32>(a1, 0x84);
    At<u64>(self, 0xB4) = v6;
    u64 v8 = At<u64>(G_71013D583C, 0);
    u64 v9 = At<u64>(G_71013D583C, 0x8);
    At<u16>(self, 0xA8) = 0x0;
    self->mUnkAA = 0x0;
    At<u64>(self, 0xAC) = v5;
    At<u64>(self, 0xCC) = 0x0;
    At<u64>(self, 0xD4) = 0x0;
    At<u64>(self, 0xDC) = 0x0;
    At<u64>(self, 0xBC) = v8;
    At<u64>(self, 0xC4) = v9;
    self->mUnkA4 = v7;
    u32 v10 = (u32)At<u8>(a1, 0x94);
    f32 m3;
    if (v10 != 0) {
        f32 r2 = Fn_710046DB10((u8*)self + 0x40);  // cold
        m3 = r2;  // cold
    } else {
        m3 = 0.0f;
    }
    At<f32>(self, 0x0) = m3;
    u32 v11 = (u32)At<u8>(a1, 0x95);
    f32 m6;
    if (v11 != 0) {
        f32 r3 = Fn_710046DB10((u8*)self + 0x70);  // warm 1
        m6 = r3;  // warm 1
    } else {
        m6 = 0.0f;
    }
    f32 t0 = (m6 < m3) ? m3 : m6;
    At<f32>(self, 0x0) = t0;
    u32 v12 = (u32)At<u8>(a1, 0x94);
    At<u8>(self, 0xA8) = (u8)v12;
    u32 v13 = (u32)At<u8>(a1, 0x95);
    At<u8>(self, 0xA9) = (u8)v13;
    u32 v14 = (u32)At<u8>(a1, 0x96);
    self->mUnkAA = (u8)v14;
    f32 v15 = At<f32>(a1, 0x88);
    f32 t1 = v15 / 100.0f;
    At<f32>(self, 0xD8) = t1;
    f32 v16 = At<f32>(a1, 0x8C);
    f32 t2 = v16 / 100.0f;
    At<f32>(self, 0xDC) = t2;
    f32 v17 = At<f32>(a1, 0x90);
    f32 t3 = v17 / 100.0f;
    At<f32>(self, 0xE0) = t3;
    return Fn_UpdateCurveMax712864(self);
}
