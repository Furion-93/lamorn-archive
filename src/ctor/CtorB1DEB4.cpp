// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7100614DE0[] __asm__("g_7100614DE0");
extern ENGINE_API u8 G_7100AF4AF4[] __asm__("g_7100AF4AF4");
extern u8 G_710181B448[] __asm__("g_710181B448");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
u64 Fn_memset(void*, int, u64) __asm__("memset");

struct ObjB1DEB4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x38];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    void* mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x68];
    u32 mUnk13C;  // 0x13C
};

u64 Fn_7100B1DEB4(ObjB1DEB4* self, u64 a1) __asm__("Fn_7100B1DEB4");

// 0x7100B1DEB4
u64 Fn_7100B1DEB4(ObjB1DEB4* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk13C = 0x0;
    self->mUnk00 = G_710181B448;
    self->mUnk70 = G_7100614DE0;
    self->mUnk78 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnkD0 = 0xFFFFFFFF;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = self;
    self->mUnkC0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkC8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkB0 = G_7100AF4AF4;
    self->mUnkB8 = 0x0;
    return Fn_memset((u8*)self + 0xD8, 0x0, 0x44);
}
