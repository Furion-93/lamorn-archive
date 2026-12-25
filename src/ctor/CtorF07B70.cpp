// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017C04D0[] __asm__("g_71017C04D0");

struct ObjF07B70 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
};

void Fn_7100F07B70(ObjF07B70* self) __asm__("Fn_7100F07B70");

// 0x7100F07B70
void Fn_7100F07B70(ObjF07B70* self) {
    self->mUnk00 = G_71017C04D0;
    self->mUnk10 = 0x0;
    self->mUnk08 = 0x0;
    self->mUnk18 = 0x40;
}
