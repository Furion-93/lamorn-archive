// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017D0968[] __asm__("g_71017D0968");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct ObjAC3114 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u32 mUnk40;  // 0x40
    u8 mUnk44;  // 0x44
    u8 mPad45[0x3];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x44];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    void* mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
};

void Fn_7100AC3114(ObjAC3114* self, u64 a1) __asm__("Fn_7100AC3114");

// 0x7100AC3114
void Fn_7100AC3114(ObjAC3114* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk40 = 0x0;
    self->mUnk00 = G_71017D0968;
    self->mUnk38 = 0xFFFFFFFF;
    self->mUnk44 = 0x0;
    self->mUnkA0 = (u8*)self + 0x4C;
    self->mUnk48 = 0x0;
    self->mUnkC0 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA8 = 0x0;
    self->mUnkB0 = 0x0;
    self->mUnkB8 = 0x0;
}
