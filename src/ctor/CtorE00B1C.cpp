// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEmptyBoundsC[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));

struct ObjE00B1C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u32 mUnk38;  // 0x38
    u8 mPad3C[0xC];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
};

void InitE00B1C(ObjE00B1C* self);

// 0x7100E00B1C
void InitE00B1C(ObjE00B1C* self) {
    At<u64>(self, 0x3C) = 0;
    u64 v0 = At<u64>(kEmptyBoundsC, 0);
    u64 v1 = At<u64>(kEmptyBoundsC, 0x8);
    u32 v2 = At<u32>(kNoRef, 0);
    self->mUnk30 = v2;
    self->mUnk34 = v2;
    self->mUnk00 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk08 = v0;
    u64 v3 = At<u64>(kEmptyBoundsC, 0x10);
    self->mUnk20 = 0;
    self->mUnk28 = 0;
    self->mUnk38 = v2;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk10 = v1;
    self->mUnk18 = v3;
}
