// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017D2BB0[] __asm__("g_71017D2BB0");

struct Obj62ACD8 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x8];
    u8 mUnk34;  // 0x34
};

void Fn_710062ACD8(Obj62ACD8* self) __asm__("Fn_710062ACD8");

// 0x710062ACD8
void Fn_710062ACD8(Obj62ACD8* self) {
    self->mUnk20 = 0;
    self->mVtable = Vtable_71017D2BB0;
    self->mUnk08 = FloatPair(1.0f, 1.0f);
    KEEP_STORE_ORDER();
    self->mUnk28 = 4;
    At<u64>(self, 0x2C) = 0;
    self->mUnk34 = 0;
    At<u16>(self, 0x35) = 0x101;
    self->mUnk10 = FloatPair(1.0f, 1.0f);
    self->mUnk18 = 0;
}
