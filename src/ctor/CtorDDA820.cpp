// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjDDA820 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    f32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

void Fn_7100DDA820(ObjDDA820* self, u64 a1, f32 f0) __asm__("Fn_7100DDA820");

// 0x7100DDA820
void Fn_7100DDA820(ObjDDA820* self, u64 a1, f32 f0) {
    self->mUnk08 = 0;
    self->mUnk10 = 0;
    self->mUnk00 = 0;
    self->mUnk18 = f0;
    self->mUnk30 = 0;
    At<u64>(self, 0x36) = 0;
    self->mUnk50 = 0;
    KEEP_STORE_ORDER();
    self->mUnk20 = a1;
    self->mUnk28 = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
}
