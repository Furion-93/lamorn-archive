// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7101018654[] __asm__("g_7101018654");
extern u8 G_71017DB740[] __asm__("g_71017DB740");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj10185FC {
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
    u32 mUnk80;  // 0x80
    u8 mPad84[0x1C];
    u8 mUnkA0;  // 0xA0
    u8 mPadA1[0x7];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
};

void Fn_71010185FC(Obj10185FC* self, u64 a1) __asm__("Fn_71010185FC");

// 0x71010185FC
void Fn_71010185FC(Obj10185FC* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnkA0 = 0x0;
    self->mUnk00 = G_71017DB740;
    self->mUnk70 = G_7101018654;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0xFFFFFFFF;
    self->mUnkB8 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    asm volatile("" ::: "memory");
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnkA8 = 0x0;
    self->mUnkB0 = 0x0;
}
