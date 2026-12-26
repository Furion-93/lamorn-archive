// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017DA3E8[] __asm__("g_71017DA3E8");

struct Obj1009004 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mUnk38;  // 0x38
};

void Fn_7101009004(Obj1009004* self) __asm__("Fn_7101009004");

// 0x7101009004
void Fn_7101009004(Obj1009004* self) {
    self->mUnk30 = 0;
    self->mVtable = Vtable_71017DA3E8;
    self->mUnk08 = 0;
    KEEP_STORE_ORDER();
    self->mUnk20 = 0;
    self->mUnk28 = 4;
    self->mUnk38 = 1;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
}
