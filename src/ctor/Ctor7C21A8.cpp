// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_710180F270[] __asm__("g_710180F270");

struct Obj7C21A8 {
    void* mVtable;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPad0D[0x3];
    u64 mUnk10;  // 0x10
    u16 mUnk18;  // 0x18
};

void Fn_71007C21A8(Obj7C21A8* self) __asm__("Fn_71007C21A8");

// 0x71007C21A8
void Fn_71007C21A8(Obj7C21A8* self) {
    At<u32>(self, 0x1A) = 0;
    self->mUnk08 = FloatBits(0.5f);
    self->mUnk0C = 3;
    KEEP_STORE_ORDER();
    self->mVtable = Vtable_710180F270;
    self->mUnk10 = FloatPair(-1.0f, 45.0f);
    self->mUnk18 = 0x101;
}
