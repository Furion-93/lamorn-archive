// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_ClearList10286F4(void*) __asm__("_Z16ClearList10286F4P11List10286F4");

struct Obj10286BC {
    u8 mPad0[0xA8];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u16 mUnkC0;  // 0xC0
};

u32 Init10286BC(Obj10286BC* self);

// 0x71010286BC
u32 Init10286BC(Obj10286BC* self) {
    Fn_ClearList10286F4((u8*)self + 0x50);
    self->mUnkB0 = 0x0;
    self->mUnkB8 = 0x0;
    self->mUnkA8 = 0x0;
    self->mUnkC0 = 0x100;
    return 0x0;
}
