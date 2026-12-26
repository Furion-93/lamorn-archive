// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 GetNoRef() __asm__("Fn_71001CFE90");
void ResetValueRange(void*) __asm__("Fn_7100226710");

struct Obj765A88 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x10];
    u32 mUnk24;  // 0x24
    u8 mPad28[0x60];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u8 mUnk98;  // 0x98
};

void Fn_7100765A88(Obj765A88* self) __asm__("Fn_7100765A88");

// 0x7100765A88
void Fn_7100765A88(Obj765A88* self) {
    u64 r0 = GetNoRef();
    u64 v2 = At<u64>(r0, 0x8);
    u32 v0 = At<u32>(r0, 0x10);
    self->mUnk00 = At<u64>(r0, 0);
    self->mUnk08 = v2;
    self->mUnk10 = v0;
    u64 r1 = GetNoRef();
    u64 v5 = At<u64>(r1, 0x8);
    u32 v3 = At<u32>(r1, 0x10);
    At<u64>(self, 0x14) = At<u64>(r1, 0);
    At<u64>(self, 0x1C) = v5;
    self->mUnk24 = v3;
    ResetValueRange((u8*)self + 0x28);
    ResetValueRange((u8*)self + 0x58);
    self->mUnk98 = 0;
    self->mUnk88 = FloatPair(0.0f, 1.0f);
    self->mUnk90 = 0xA00000000;
}
