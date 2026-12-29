// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fill8DA674(void*, f32) __asm__("_Z10Fill8DA674P12Values8DA674f");

struct Obj843414 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x44];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x14];
    u64 mUnkB8;  // 0xB8
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x14];
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x7];
    u8 mUnk10B;  // 0x10B
    u8 mPad10C[0x28];
    u32 mUnk134;  // 0x134
};

void Init843414(Obj843414* self);

// 0x7100843414
void Init843414(Obj843414* self) {
    f32 made = 1.0f;
    self->mUnk28 = 0;
    self->mUnk18 = 0;
    self->mUnk20 = 0;
    self->mUnk00 = 0;
    self->mUnk08 = 0;
    self->mUnk10 = 0;
    Fill8DA674((u8*)self + 0x2C, made);
    u64 constant = 0xFFFFFFFF00000000;
    asm volatile("" : "+r"(constant));
    u64 constant2 = 2;
    asm volatile("" : "+r"(constant2));
    asm volatile("" : : : "memory");
    self->mUnk100 = 0;
    self->mUnk90 = constant;
    self->mUnk98 = constant2;
    asm volatile("" : : : "memory");
    u64 constant3 = 0x1010100000000;
    asm volatile("" : "+r"(constant3));
    self->mUnkB8 = constant2;
    self->mUnkF8 = FloatPair(1.0f, 1.0f);
    u8* at100 = (u8*)self + 0x100;
    asm("" : "+r"(at100));
    At<u64>(at100, 3) = constant3;
    self->mUnk10B = 1;
    u8* at10C = (u8*)self + 0x10C;
    asm("" : "+r"(at10C));
    At<u64>(at10C, 0) = constant;
    self->mUnkA0 = 0;
    At<u64>(self, 0x114) = constant;
    u8* at11C = (u8*)self + 0x11C;
    asm("" : "+r"(at11C));
    u64 constant4 = 0x1FFFFFFFF;
    asm("" : "+r"(constant4));
    self->mUnkC0 = 0;
    At<u64>(at11C, 0) = constant4;
    u8* at124 = (u8*)self + 0x124;
    asm("" : "+r"(at124));
    self->mUnk134 = 0;
    At<u64>(at124, 5) = 0;
    At<u64>(at124, 0) = 0;
    self->mUnk80 = 0;
    self->mUnk88 = 0;
    self->mUnk70 = 0;
    self->mUnk78 = 0;
    self->mUnkD8 = 0;
    self->mUnkE0 = 0;
    self->mUnkE8 = 0;
    self->mUnkF0 = 0;
}
