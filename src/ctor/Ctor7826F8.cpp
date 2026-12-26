// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017DD890[] __asm__("g_71017DD890");

struct Obj7826F8 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mUnk24;  // 0x24
};

void Fn_71007826F8(Obj7826F8* self) __asm__("Fn_71007826F8");

// 0x71007826F8
void Fn_71007826F8(Obj7826F8* self) {
    At<u32>(self, 0x25) = 0;
    self->mVtable = Vtable_71017DD890;
    self->mUnk08 = 0x100000000;
    KEEP_STORE_ORDER();
    self->mUnk10 = 0x100000001;
    self->mUnk18 = 0xFFFFFFFF;
    self->mUnk20 = FloatBits(0.1f);
    self->mUnk24 = 1;
}
