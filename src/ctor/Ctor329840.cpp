// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj329840 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x14];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
};

struct Arg1_329840 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_7100329840(Obj329840* self, Arg1_329840* a1) __asm__("Fn_7100329840");

// 0x7100329840
void Fn_7100329840(Obj329840* self, Arg1_329840* a1) {
    u64 v0 = a1->mUnk00;
    u64 v1 = a1->mUnk08;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
    KEEP_STORE_ORDER();
    self->mUnk20 = 0;
    self->mUnk28 = 0;
    At<u64>(self, 0x2C) = 0xFFFFFFFF;
    At<u64>(self, 0x34) = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk00 = v0;
    self->mUnk08 = v1;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
}
