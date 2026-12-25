// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017B4200[] __asm__("g_71017B4200");

struct ObjE5C030 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
};

void Fn_7100E5C030(ObjE5C030* self) __asm__("Fn_7100E5C030");

// 0x7100E5C030
void Fn_7100E5C030(ObjE5C030* self) {
    self->mUnk00 = G_71017B4200;
    self->mUnk10 = 0x0;
    self->mUnk08 = 0x0;
    self->mUnk18 = 0x42C80000;
}
