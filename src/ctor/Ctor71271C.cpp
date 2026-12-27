// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 G_71013D583C[] __asm__("g_71013D583C");
void DamageCurve(void*, void*) __asm__("Fn_710013FF44");
f32 Fn_710046DB10(void*) __asm__("Fn_710046DB10");
u64 UpdateCurveMax712864(void*) __asm__("_Z20UpdateCurveMax712864P14CurveMax712864");

struct Obj71271C {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x94];
    f32 mUnkA0;  // 0xA0
    f32 mUnkA4;  // 0xA4
    u16 mUnkA8;  // 0xA8
    u8 mUnkAA;  // 0xAA
    u8 mPadAB[0x2D];
    f32 mUnkD8;  // 0xD8
    f32 mUnkDC;  // 0xDC
    f32 mUnkE0;  // 0xE0
};

struct Arg1_71271C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x60];
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    u8 mUnk94;  // 0x94
    u8 mUnk95;  // 0x95
    u8 mUnk96;  // 0x96
};

u64 Fn_710071271C(Obj71271C* self, Arg1_71271C* a1) __asm__("Fn_710071271C");

// 0x710071271C
u64 Fn_710071271C(Obj71271C* self, Arg1_71271C* a1) {  // hot 1000000
    self->mUnk08 = 0;
    self->mUnk00 = FloatPair(0.0f, 1.0f);
    u64 v0 = a1->mUnk00;
    At<u64>(self, 0x24) = a1->mUnk08;
    At<u64>(self, 0x1C) = v0;
    u64 v2 = a1->mUnk10;
    At<u64>(self, 0x34) = a1->mUnk18;
    At<u64>(self, 0x2C) = v2;
    DamageCurve((u8*)self + 0x40, (u8*)a1 + 0x20);
    DamageCurve((u8*)self + 0x70, (u8*)a1 + 0x50);
    u64 v6 = At<u64>(G_71013D583C, 0x18);
    u64 v5 = At<u64>(G_71013D583C, 0x10);
    self->mUnkA0 = a1->mUnk80;
    f32 v7 = a1->mUnk84;
    At<u64>(self, 0xB4) = v6;
    u64 v8 = At<u64>(G_71013D583C, 0);
    u64 v9 = At<u64>(G_71013D583C, 0x8);
    self->mUnkA8 = 0;
    self->mUnkAA = 0;
    At<u64>(self, 0xAC) = v5;
    At<u64>(self, 0xCC) = 0;
    At<u64>(self, 0xD4) = 0;
    At<u64>(self, 0xDC) = 0;
    At<u64>(self, 0xBC) = v8;
    At<u64>(self, 0xC4) = v9;
    self->mUnkA4 = v7;
    u32 v10 = a1->mUnk94;
    f32 m3;
    if (v10 != 0) {
        f32 r2 = Fn_710046DB10((u8*)self + 0x40);  // cold
        m3 = r2;  // cold
    } else {
        m3 = 0.0f;
    }
    At<f32>(self, 0) = m3;
    u32 v11 = a1->mUnk95;
    f32 m6;
    if (v11 != 0) {
        f32 r3 = Fn_710046DB10((u8*)self + 0x70);  // count 400
        m6 = r3;  // count 400
    } else {
        m6 = 0.0f;
    }
    At<f32>(self, 0) = (m6 < m3) ? m3 : m6;
    At<u8>(self, 0xA8) = (u8)a1->mUnk94;
    At<u8>(self, 0xA9) = (u8)a1->mUnk95;
    self->mUnkAA = (u8)a1->mUnk96;
    self->mUnkD8 = a1->mUnk88 / 100.0f;
    self->mUnkDC = a1->mUnk8C / 100.0f;
    self->mUnkE0 = a1->mUnk90 / 100.0f;
    return UpdateCurveMax712864(self);
}
