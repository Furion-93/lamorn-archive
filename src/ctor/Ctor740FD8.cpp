// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017C5A78[] __asm__("g_71017C5A78");  // "(@~"
void Fn_7100741024(void*) __asm__("Fn_7100741024");

struct Obj740FD8 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x100];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u32 mUnk118;  // 0x118
    u16 mUnk11C;  // 0x11C
};

void Fn_7100740FD8(Obj740FD8* self) __asm__("Fn_7100740FD8");

// 0x7100740FD8
void Fn_7100740FD8(Obj740FD8* self) {
    self->mUnk00 = G_71017C5A78;
    Fn_7100741024((u8*)self + 0x8);
    self->mUnk108 = 0x41C8000040000000;
    self->mUnk110 = 0x41C8000040000000;
    self->mUnk118 = 0x1000001;
    self->mUnk11C = 0x100;
}
