// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BF994[] __asm__("g_71013BF994");

struct Obj813B60 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

void Init813B60(Obj813B60* self, u8* a1);

// 0x7100813B60
void Init813B60(Obj813B60* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    self->mUnk10 = At<u32>(a1, 0x10);
    self->mUnk00 = v0;
    self->mUnk08 = v1;
    self->mUnk18 = At<u64>(a1, 0x18);
    self->mUnk20 = At<u64>(a1, 0x20);
    self->mUnk28 = At<u64>(a1, 0x28);
    u64 v6 = At<u64>(a1, 0x30);
    At<void*>(a1, 0x18) = G_71013BF994;
    At<u64>(a1, 0x28) = 0;
    At<u64>(a1, 0x20) = 0;
    self->mUnk30 = v6;
    self->mUnk38 = At<u64>(a1, 0x38);
    self->mUnk40 = At<u64>(a1, 0x40);
    At<void*>(a1, 0x30) = G_71013BF994;
    At<u64>(a1, 0x38) = 0;
    At<u64>(a1, 0x40) = 0;
}
