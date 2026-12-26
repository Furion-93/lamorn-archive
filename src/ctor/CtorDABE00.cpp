// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjDABE00 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mUnk20;  // 0x20
    u8 mPad21[0x3];
    f32 mUnk24;  // 0x24
    u32 mUnk28;  // 0x28
};

struct Arg3_DABE00 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

void Fn_7100DABE00(ObjDABE00* self, u64 a1, u64 a2, Arg3_DABE00* a3, f32 f0) __asm__("Fn_7100DABE00");

// 0x7100DABE00
void Fn_7100DABE00(ObjDABE00* self, u64 a1, u64 a2, Arg3_DABE00* a3, f32 f0) {
    self->mUnk00 = a1;
    u64 v0 = a3->mUnk00;
    u64 v1 = a3->mUnk08;
    u64 v2 = a3->mUnk10;
    self->mUnk20 = 0;
    self->mUnk24 = f0;
    self->mUnk28 = (u32)a2;
    self->mUnk08 = v0;
    KEEP_STORE_ORDER();
    self->mUnk10 = v1;
    self->mUnk18 = v2;
}
