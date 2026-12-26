// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 Vtable_71017C5668[] __asm__("g_71017C5668");
void ResetValueRange(void*) __asm__("Fn_7100226710");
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

void Fn_710083C438(Obj83C438* self) __asm__("Fn_710083C438");

// 0x710083C438
void Fn_710083C438(Obj83C438* self) {
    self->mVtable = Vtable_71017C5668;
    u32 v0 = At<u32>(kNoRef, 0x10);
    u64 v1 = At<u64>(kNoRef, 0);
    u64 v2 = At<u64>(kNoRef, 0x8);
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    self->mUnk18 = v0;
    At<u64>(self, 0x1C) = v1;
    At<u64>(self, 0x24) = At<u64>(kNoRef, 0x8);
    self->mUnk2C = At<u32>(kNoRef, 0x10);
    ResetValueRange((u8*)self + 0x30);
    ResetValueRange((u8*)self + 0x60);
    ResetValueRange((u8*)self + 0x90);
    ResetValueRange((u8*)self + 0xC0);
    ResetValueRange((u8*)self + 0xF0);
    ResetValueRange((u8*)self + 0x120);
    self->mUnk150 = FloatPair(0.0f, 1.0f);
    self->mUnk158 = 0;
    self->mUnk160 = FloatPair(0.0f, -1.0f);
    Fn_7100596B60((u8*)self + 0x168);
    Fn_7100596B60((u8*)self + 0x16C);
    ResetValueRange((u8*)self + 0x170);
    self->mUnk1A0 = FloatPair(1.0f, 1.0f);
    self->mUnk1A8 = FloatPair(0.0f, 0.1f);
    self->mUnk1B0 = FloatBits(1.0f);
    self->mUnk1B8 = FloatPair(90.0f, 45.0f);
    self->mUnk1C0 = FloatPair(60.0f, 0.1f);
    self->mUnk1C8 = FloatPair(0.9f, 0.99f);
    self->mUnk1D0 = FloatPair(0.0f, 0.2f);
    self->mUnk1D8 = FloatPair(0.1f, 0.175f);
    self->mUnk1E0 = FloatBits(1.0f);
    self->mUnk1E4 = 0x100;
    self->mUnk1EA = 0;
    At<u16>(self, 0x1EB) = 0x101;
    self->mUnk1ED = 1;
    At<u32>(self, 0x1E6) = 0;
}
