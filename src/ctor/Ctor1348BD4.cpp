// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_710181F760[] __asm__("g_710181F760");

struct Obj1348BD4 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
};

void Fn_7101348BD4(Obj1348BD4* self) __asm__("Fn_7101348BD4");

// 0x7101348BD4
void Fn_7101348BD4(Obj1348BD4* self) {
    self->mUnk00 = G_710181F760;
    self->mUnk08 = 0x3DCCCCCDBD4CCCCD;
    self->mUnk10 = 0xBF11EB8500000000;
    self->mUnk18 = 0x3ED1EB85;
    self->mUnk20 = 0xBF000000BD23D70A;
    self->mUnk28 = 0x3C449BA600000000;
    self->mUnk30 = 0x3BA3D70A;
    self->mUnk38 = 0x40C00000;
    self->mUnk40 = 0x3E8000003F400000;
    self->mUnk48 = 0x4204000040C00000;
    self->mUnk50 = 0x41A8000042040000;
    self->mUnk58 = 0x41C800003F800000;
    self->mUnk60 = 0x43AF000041C80000;
    self->mUnk68 = 0x3E80000040000000;
    self->mUnk70 = 0x42C8000042DC0000;
    self->mUnk78 = 0x408000003F800000;
    self->mUnk80 = 0x3F000000;
}
