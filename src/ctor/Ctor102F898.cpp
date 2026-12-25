// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj102F898 {
    u8 mPad0[0x4C];
    u32 mUnk4C;  // 0x4C
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
    u8 mPad84[0x64];
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
};

void Init102F898(Obj102F898* self);

// 0x710102F898
void Init102F898(Obj102F898* self) {
    Fn_memset(self, 0x0, 0x4C);
    self->mUnk4C = 0x3F800000;
    self->mUnk50 = 0x3F8000003F800000;
    self->mUnk60 = 0x3DCCCCCD40A00000;
    self->mUnk58 = 0x3F8000003F800000;
    self->mUnk80 = 0x3F800000;
    self->mUnk68 = 0x3F8000003F800000;
    self->mUnk70 = 0x3F8000003F800000;
    self->mUnk78 = 0x3F8000003F800000;
    Fn_memset((u8*)self + 0x84, 0x0, 0x64);
    self->mUnkE8 = 0x3F8000003F800000;
    self->mUnkF0 = 0x404000003E4CCCCD;
    self->mUnkF8 = 0x3F0000003F800000;
    self->mUnk100 = 0xBF80000042700000;
    self->mUnk108 = 0xBF800000BF800000;
}
