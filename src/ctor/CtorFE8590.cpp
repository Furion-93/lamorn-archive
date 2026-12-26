// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_71017D7458[] __asm__("g_71017D7458");

struct ObjFE8590 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mUnk18;  // 0x18
    u8 mPad19[0x3];
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
};

void Fn_7100FE8590(ObjFE8590* self) __asm__("Fn_7100FE8590");

// 0x7100FE8590
void Fn_7100FE8590(ObjFE8590* self) {
    self->mUnk20 = 0;
    self->mVtable = Vtable_71017D7458;
    self->mUnk10 = 0;
    self->mUnk18 = 1;
    self->mUnk08 = 0;
    self->mUnk1C = 4;
    self->mUnk28 = 0;
}
