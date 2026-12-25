// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7100FF80C4[] __asm__("g_7100FF80C4");
extern u8 G_71017D8700[] __asm__("g_71017D8700");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct ObjFF8070 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x34];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    void* mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u16 mUnkC0;  // 0xC0
};

void Fn_7100FF8070(ObjFF8070* self, u64 a1) __asm__("Fn_7100FF8070");

// 0x7100FF8070
void Fn_7100FF8070(ObjFF8070* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnkC0 = 0x0;
    self->mUnk00 = G_71017D8700;
    asm volatile("" ::: "memory");
    self->mUnk48 = 0x2;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = self;
    self->mUnkB0 = G_7100FF80C4;
    self->mUnkB8 = 0x0;
}
