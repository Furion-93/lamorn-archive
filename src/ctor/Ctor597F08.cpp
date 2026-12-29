// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3 {
    f32 v[3];
};
struct Floats2 {
    f32 v[2];
};

struct Floats2f {
    f32 f0, f1;
};

struct Floats3f {
    f32 f0, f1, f2;
};

void MoveTo(u64, void*, void*) __asm__("Fn_7100089E38");
void SetChannel(u64, u64, f32) __asm__("Fn_7100503840");
Floats2f Fn_7100598040(void*, void*) __asm__("Fn_7100598040");
f32 Fn_71006336F8(void*, void*, u64) __asm__("Fn_71006336F8");
Floats3f SafeNormalizedXZ2181AC(void*) __asm__("_Z22SafeNormalizedXZ2181ACPK9AudioVec3");

struct Obj597F08 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x94];
    u32 mUnkBC;  // 0xBC
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x788];
    f32 mUnk84C;  // 0x84C
    u8 mPad850[0x8];
    u32 mUnk858;  // 0x858
    u32 mUnk85C;  // 0x85C
};

void Fn_7100597F08(Obj597F08* self, u8* a1, u64 a2) __asm__("Fn_7100597F08");

// 0x7100597F08
void Fn_7100597F08(Obj597F08* self, u8* a1, u64 a2) {
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    u64 made = At<u64>(self->mUnk20, 0x38);
    f32 made2 = Fn_71006336F8(self, a1, a2);
    Floats3 made3 = __builtin_bit_cast(Floats3, SafeNormalizedXZ2181AC((u8*)self + 0x534));
    f32 made4 = made3.v[0];
    f32 made5 = made3.v[1];
    f32 made6 = made3.v[2];
    f32 field84C = self->mUnk84C;
    f32 held = made4;
    f32 made7 = held * made2;
    f32 held2 = made5;
    f32 made8 = held2 * made2;
    asm volatile("" : : : "memory");
    u32 fieldC0 = self->mUnkC0;
    f32 made9 = made6 * made2;
    u8* inner = (a1 + 0x570000) + 0x160;
    u64 bits = (u64)fieldC0 & 0x1FFFF;
    asm("" : "+r"(bits));
    f32 made10 = field84C * made7;
    f32 made11 = field84C * made8;
    f32 made12 = made9 * field84C;
    u64 made13 = bits << 4;
    asm volatile("" : "+r"(made13));
    f32 value3C = At<f32>(made, 0x3C);
    f32 value40 = At<f32>(made, 0x40);
    f32 held3 = made10;
    asm volatile("" : "+w"(held3));
    f32 inner2 = value3C + held3;
    f32 value44 = At<f32>(made, 0x44);
    u64 inner3 = At<u64>((inner + made13), 0);
    f32 held4 = made11;
    asm volatile("" : "+w"(held4));
    u64 table = At<u64>(inner3, 0);
    f32 held5 = made12;
    asm volatile("" : "+w"(held5));
    f32 inner4 = held5 + value44;
    At<f32>(loc14, 0) = inner2;
    At<f32>(loc14, 4) = value40 + held4;
    u64 method = At<u64>(table, 0x10);
    At<f32>(loc14, 8) = inner4;
    ((void (*)(u64))method)(inner3);
    MoveTo(inner3, a1, loc14);
    Floats3 made14 = __builtin_bit_cast(Floats3, SafeNormalizedXZ2181AC((u8*)self + 0x534));
    f32 made15 = made14.v[1];
    f32 made16 = made14.v[2];
    f32 made17 = made14.v[0];
    At<f32>(loc8, 0) = made17;
    At<f32>(loc8, 4) = made15;
    At<f32>(loc8, 8) = made16;
    Floats2 made18 = __builtin_bit_cast(Floats2, Fn_7100598040(self, loc8));
    f32 made19 = made18.v[0];
    u64 bits2 = (u64)self->mUnkBC & 0x1FFFF;
    asm("" : "+r"(bits2));
    u64 made20 = bits2 << 4;
    u64 inner5 = At<u64>((inner + made20), 0);
    u64 method2 = At<u64>(At<u64>(inner5, 0), 0x10);
    f32 made22 = made18.v[1];
    ((void (*)(u64))method2)(inner5);
    u64 made23 = At<u64>(At<u64>(inner5, 0x260), 0xF8);
    SetChannel(made23, self->mUnk858, made19);
    SetChannel(made23, self->mUnk85C, made22);
}
