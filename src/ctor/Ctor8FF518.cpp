// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 Vtable_71017C7060[] __asm__("g_71017C7060");
void Fn_7100596B60(void*) __asm__("Fn_7100596B60");
void InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");

struct Obj8FF518 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    void* mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u8 mPad68[0x88];
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u32 mUnk128;  // 0x128
    u8 mPad12C[0xB];
    u8 mUnk137;  // 0x137
};

void Fn_71008FF518(Obj8FF518* self) __asm__("Fn_71008FF518");

// 0x71008FF518
void Fn_71008FF518(Obj8FF518* self) {
    self->mVtable = Vtable_71017C7060;
    self->mUnk08 = 0;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
    self->mUnk20 = 0;
    self->mUnk28 = 0;
    self->mUnk30 = kEmptyText;
    self->mUnk58 = 0;
    self->mUnk38 = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk60 = 0;
    InitIdRefs50D52C((u8*)self + 0x68);
    Fn_7100596B60((u8*)self + 0xE8);
    Fn_7100596B60((u8*)self + 0xEC);
    self->mUnkF0 = 0;
    self->mUnkF8 = 0;
    self->mUnk100 = FloatPair(0.0f, 1.0f);
    self->mUnk108 = FloatPair(1.0f, 10.0f);
    self->mUnk110 = FloatPair(8.0f, 100.0f);
    self->mUnk118 = FloatPair(300.0f, 240.0f);
    self->mUnk120 = FloatBits(1.0f);
    self->mUnk128 = FloatBits(1.0f);
    u8* far0 = Opaque((u8*)self + 0x12C);
    At<u64>(far0, 0) = 0;
    At<u32>(far0, 0x7) = 0;
    self->mUnk137 = 1;
}
