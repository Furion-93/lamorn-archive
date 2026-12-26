// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_710180F130[] __asm__("g_710180F130");

struct Obj999D18 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
};

void Fn_7100999D18(Obj999D18* self) __asm__("Fn_7100999D18");

// 0x7100999D18
void Fn_7100999D18(Obj999D18* self) {
    self->mUnk20 = 0;
    self->mVtable = Vtable_710180F130;
    self->mUnk08 = 0;
    KEEP_STORE_ORDER();
    self->mUnk28 = 1;
    At<u32>(self, 0x29) = 0;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
}
