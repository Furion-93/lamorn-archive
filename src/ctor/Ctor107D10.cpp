// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017853B8[] __asm__("g_71017853B8");
u64 Fn_7100107D5C(void*) __asm__("Fn_7100107D5C");
void Fn_7100109570(void*, u32) __asm__("Fn_7100109570");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj107D10 {
    void* mUnk00;  // 0x00
};

u64 Init107D10(Obj107D10* self);

// 0x7100107D10
u64 Init107D10(Obj107D10* self) {
    self->mUnk00 = G_71017853B8;
    Fn_memset((u8*)self + 0x8, 0x0, 0x60);
    Fn_7100109570((u8*)self + 0x68, 0x0);
    return Fn_7100107D5C((u8*)self + 0x98);
}
