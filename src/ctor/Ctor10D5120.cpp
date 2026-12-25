// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71017ED7F0[] __asm__("g_71017ED7F0");
void Fn_7100554B5C(void*, u64) __asm__("Fn_7100554B5C");
void Fn_7100803DBC(void*, void*, void*) __asm__("Fn_7100803DBC");
void Fn_Obj56FAA8_C2Eh(void*, u64) __asm__("_ZN9Obj56FAA8C2Eh");

struct Obj10D5120 {
    void* mUnk00;  // 0x00
    u8 mPad8[0xDC];
    u8 mUnkE4;  // 0xE4
    u8 mPadE5[0xF];
    u8 mUnkF4;  // 0xF4
    u8 mPadF5[0x3];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
};

void Fn_71010D5120(Obj10D5120* self, u64 a1) __asm__("Fn_71010D5120");

// 0x71010D5120
void Fn_71010D5120(Obj10D5120* self, u64 a1) {
    Fn_7100554B5C(self, a1);
    self->mUnk00 = G_71017ED7F0;
    Fn_7100803DBC((u8*)self + 0x18, G_71013C0168, G_71013BFAC4);
    Fn_Obj56FAA8_C2Eh((u8*)self + 0x58, 0x0);
    self->mUnkE4 = 0x0;
    self->mUnkF4 = 0x0;
    self->mUnkF8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk100 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk108 = 0x0;
}
