// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7100F22104[] __asm__("g_7100F22104");
extern u8 G_71017C25D0[] __asm__("g_71017C25D0");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct ObjF220B0 {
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
    u8 mUnkA8;  // 0xA8
};

void Fn_7100F220B0(ObjF220B0* self, u64 a1) __asm__("Fn_7100F220B0");

// 0x7100F220B0
void Fn_7100F220B0(ObjF220B0* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017C25D0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_7100F22104;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = 0x0;
}
