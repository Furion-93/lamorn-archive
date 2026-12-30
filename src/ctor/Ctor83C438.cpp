// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 Vtable_71017C5668[] __asm__("g_71017C5668");
u64 ResetValueRange(void*) __asm__("Fn_7100226710");
void Fn_7100596B60(void*) __asm__("Fn_7100596B60");

struct Obj83C438 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u8 mPad30[0x120];
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u8 mPad168[0x38];
    u64 mUnk1A0;  // 0x1A0
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u32 mUnk1E0;  // 0x1E0
    u16 mUnk1E4;  // 0x1E4
    u8 mPad1E6[0x4];
    u8 mUnk1EA;  // 0x1EA
    u8 mPad1EB[0x2];
    u8 mUnk1ED;  // 0x1ED
};

u64 Fn_710083C438(Obj83C438* self) __asm__("Fn_710083C438");

// 0x710083C438
u64 Fn_710083C438(Obj83C438* self) {
    At<u64>(self, 0) = (u64)((u8*)Vtable_71017C5668);
    u8* copy = (u8*)kNoRef;
    u64 second = At<u64>(copy, 8);
    u64 first = At<u64>(copy, 0);
    u32 third = At<u32>(copy, 0x10);
    self->mUnk08 = first;
    self->mUnk10 = second;
    self->mUnk18 = third;
    At<u64>(self, 0x1C) = first;
    At<u64>(self, 0x24) = At<u64>(copy, 8);
    self->mUnk2C = At<u32>(copy, 0x10);
    ResetValueRange((u8*)self + 0x30);
    ResetValueRange((u8*)self + 0x60);
    ResetValueRange((u8*)self + 0x90);
    ResetValueRange((u8*)self + 0xC0);
    ResetValueRange((u8*)self + 0xF0);
    ResetValueRange((u8*)self + 0x120);
    self->mUnk150 = 0x3F80000000000000;
    self->mUnk158 = 0;
    self->mUnk160 = 0xBF80000000000000;
    Fn_7100596B60((u8*)self + 0x168);
    Fn_7100596B60((u8*)self + 0x16C);
    u64 made = ResetValueRange((u8*)self + 0x170);
    asm volatile("" : "+r"(made));
    self->mUnk1EA = 0;
    u64 constant = FloatPair(1.0f, 1.0f);
    asm volatile("" : "+r"(constant));
    asm volatile("" : : : "memory");
    u64 constant2 = 0x3DCCCCCD00000000;
    asm("" : "+r"(constant2));
    u64 constant3 = FloatBits(1.0f);
    asm volatile("" : "+r"(constant3));
    asm volatile("" : : "r"(constant));
    self->mUnk1E0 = (u32)constant3;
    self->mUnk1A0 = constant;
    self->mUnk1A8 = constant2;
    self->mUnk1B0 = constant3;
    u64 constant4 = FloatPair(90.0f, 45.0f);
    asm volatile("" : "+r"(constant4));
    self->mUnk1B8 = constant4;
    asm volatile("" : : : "memory");
    u64 constant5 = FloatPair(60.0f, 0.1f);
    asm("" : "+r"(constant5));
    self->mUnk1C0 = constant5;
    u64 constant6 = FloatPair(0.9f, 0.99f);
    asm("" : "+r"(constant6));
    self->mUnk1C8 = constant6;
    u64 constant7 = 0x3E4CCCCD00000000;
    asm volatile("" : "+r"(constant7));
    asm volatile("" : : : "memory");
    u64 constant8 = FloatPair(0.1f, 0.175f);
    asm volatile("" : "+r"(constant8));
    self->mUnk1D0 = constant7;
    self->mUnk1D8 = constant8;
    self->mUnk1E4 = (u16)0x100;
    u8* at1E6 = (u8*)self + 0x1E6;
    asm("" : "+r"(at1E6));
    u8* at1EB = (u8*)self + 0x1EB;
    asm volatile("" : "+r"(at1EB));
    At<u32>(at1E6, 0) = 0;
    asm volatile("" : : : "memory");
    At<u16>(at1EB, 0) = (u16)0x101;
    u32 constant9 = 1;
    asm volatile("" : "+r"(constant9));
    self->mUnk1ED = (u8)constant9;
    asm volatile("" : : : "memory");
    return made;
}
