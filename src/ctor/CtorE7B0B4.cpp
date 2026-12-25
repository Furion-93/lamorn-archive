// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_7100D456C8(void*) __asm__("Fn_7100D456C8");

struct ObjE7B0B4 {
    u8 mPad0[0x50];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
};

u32 InitE7B0B4(ObjE7B0B4* self);

// 0x7100E7B0B4
u32 InitE7B0B4(ObjE7B0B4* self) {
    Fn_7100D456C8((u8*)self + 0x30);
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    return 0x1;
}
