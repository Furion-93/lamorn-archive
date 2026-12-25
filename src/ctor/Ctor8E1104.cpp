// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_710047D508[] __asm__("g_710047D508");
extern u8 G_710180E958[] __asm__("g_710180E958");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj8E1104 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x38];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u8 mPad78[0x58];
    u64 mUnkD0;  // 0xD0
};

void Fn_71008E1104(Obj8E1104* self, u64 a1) __asm__("Fn_71008E1104");

// 0x71008E1104
void Fn_71008E1104(Obj8E1104* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_710180E958;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_710047D508;
    Fn_memset((u8*)self + 0x78, 0x0, 0x58);
    self->mUnkD0 = 0xFFFFFFFF;
}
