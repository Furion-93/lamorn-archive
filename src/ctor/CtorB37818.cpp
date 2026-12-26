// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017C7E98[] __asm__("g_71017C7E98");

struct ObjB37818 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x8];
    u32 mUnk34;  // 0x34
};

void Fn_7100B37818(ObjB37818* self) __asm__("Fn_7100B37818");

// 0x7100B37818
void Fn_7100B37818(ObjB37818* self) {
    self->mUnk20 = 0;
    self->mVtable = Vtable_71017C7E98;
    self->mUnk08 = 0;
    KEEP_STORE_ORDER();
    self->mUnk28 = 0xC;
    At<u64>(self, 0x2C) = FloatPair(0.5f, 10.0f);
    self->mUnk34 = FloatBits(3.0f);
    self->mUnk10 = 0;
    self->mUnk18 = 0;
}
