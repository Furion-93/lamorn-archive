// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7100FFD604[] __asm__("g_7100FFD604");
extern u8 G_71017D90A8[] __asm__("g_71017D90A8");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct ObjFFD5B4 {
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
};

void Fn_7100FFD5B4(ObjFFD5B4* self, u64 a1) __asm__("Fn_7100FFD5B4");

// 0x7100FFD5B4
void Fn_7100FFD5B4(ObjFFD5B4* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk90 = 0x0;
    self->mUnk00 = G_71017D90A8;
    asm volatile("" ::: "memory");
    self->mUnk70 = G_7100FFD604;
    self->mUnk78 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0xFFFFFFFF00000000;
}
