// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjDA3B10 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x8];
    u32 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mUnk20;  // 0x20
};

struct Arg1_DA3B10 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

struct Arg2_DA3B10 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

void Fn_7100DA3B10(ObjDA3B10* self, Arg1_DA3B10* a1, Arg2_DA3B10* a2, u64 a3, u64 a4, u64 a5) __asm__("Fn_7100DA3B10");

// 0x7100DA3B10
void Fn_7100DA3B10(ObjDA3B10* self, Arg1_DA3B10* a1, Arg2_DA3B10* a2, u64 a3, u64 a4, u64 a5) {
    u64 v0 = a1->mUnk00;
    self->mUnk08 = a1->mUnk08;
    self->mUnk00 = v0;
    u64 v2 = a2->mUnk00;
    u32 v3 = a2->mUnk08;
    self->mUnk1C = (u32)a4;
    KEEP_STORE_ORDER();
    self->mUnk20 = (u8)(u32)a5;
    At<u64>(self, 0xC) = v2;
    self->mUnk14 = v3;
    self->mUnk18 = (u32)a3;
}
