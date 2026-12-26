// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

struct ObjA207C8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
};

struct Arg1_A207C8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
};

void Fn_7100A207C8(ObjA207C8* self, Arg1_A207C8* a1) __asm__("Fn_7100A207C8");

// 0x7100A207C8
void Fn_7100A207C8(ObjA207C8* self, Arg1_A207C8* a1) {
    self->mUnk00 = a1->mUnk00;
    self->mUnk04 = a1->mUnk04;
    self->mUnk08 = a1->mUnk08;
    __builtin_memset((u8*)a1 + 0x0, 0, 0x10);
    u64 v3 = a1->mUnk10;
    self->mUnk18 = a1->mUnk18;
    self->mUnk10 = v3;
    self->mUnk20 = a1->mUnk20;
    self->mUnk24 = a1->mUnk24;
    self->mUnk28 = a1->mUnk28;
    __builtin_memset((u8*)a1 + 0x20, 0, 0x10);
    self->mUnk30 = a1->mUnk30;
    self->mUnk38 = a1->mUnk38;
    self->mUnk40 = a1->mUnk40;
    self->mUnk44 = a1->mUnk44;
    self->mUnk48 = a1->mUnk48;
    __builtin_memset((u8*)a1 + 0x40, 0, 0x10);
    a1->mUnk38 = 0;
}
