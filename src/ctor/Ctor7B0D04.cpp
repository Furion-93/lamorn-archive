// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7100BE8240[] __asm__("g_7100BE8240");
extern u8 G_71017C6EE8[] __asm__("g_71017C6EE8");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj7B0D04 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u8 mUnk80;  // 0x80
};

void Fn_71007B0D04(Obj7B0D04* self, u64 a1) __asm__("Fn_71007B0D04");

// 0x71007B0D04
void Fn_71007B0D04(Obj7B0D04* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk78 = 0x0;
    self->mUnk00 = G_71017C6EE8;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    asm volatile("" ::: "memory");
    self->mUnk80 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_7100BE8240;
}
