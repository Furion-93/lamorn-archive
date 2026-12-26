// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017C4638[] __asm__("g_71017C4638");

struct ObjF33690 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mUnk2C;  // 0x2C
};

void Fn_7100F33690(ObjF33690* self) __asm__("Fn_7100F33690");

// 0x7100F33690
void Fn_7100F33690(ObjF33690* self) {
    self->mUnk20 = 0;
    self->mVtable = Vtable_71017C4638;
    self->mUnk08 = 0;
    KEEP_STORE_ORDER();
    self->mUnk28 = FloatBits(1.0f);
    self->mUnk2C = 1;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
}
