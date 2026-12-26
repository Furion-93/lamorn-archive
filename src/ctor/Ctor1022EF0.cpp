// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017DC878[] __asm__("g_71017DC878");

struct Obj1022EF0 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u16 mUnk2C;  // 0x2C
};

void Fn_7101022EF0(Obj1022EF0* self) __asm__("Fn_7101022EF0");

// 0x7101022EF0
void Fn_7101022EF0(Obj1022EF0* self) {
    self->mUnk20 = 0;
    self->mVtable = Vtable_71017DC878;
    self->mUnk08 = 0;
    KEEP_STORE_ORDER();
    self->mUnk28 = FloatBits(0.003f);
    self->mUnk2C = 0;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
}
