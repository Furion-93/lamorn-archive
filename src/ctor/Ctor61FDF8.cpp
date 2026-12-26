// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

u64 GetNoRef() __asm__("Fn_71001CFE90");

struct Obj61FDF8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x10];
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x10];
    u32 mUnk4C;  // 0x4C
    u8 mUnk50;  // 0x50
};

void Fn_710061FDF8(Obj61FDF8* self) __asm__("Fn_710061FDF8");

// 0x710061FDF8
void Fn_710061FDF8(Obj61FDF8* self) {
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    At<Copy8<16>>(self, 0) = At<Copy8<16>>(r0, 0);
    self->mUnk10 = v0;
    u64 r1 = GetNoRef();
    u32 v3 = At<u32>(r1, 0x10);
    At<Copy8<16>>(self, 0x14) = At<Copy8<16>>(r1, 0);
    self->mUnk24 = v3;
    u64 r2 = GetNoRef();
    u32 v6 = At<u32>(r2, 0x10);
    At<Copy8<16>>(self, 0x28) = At<Copy8<16>>(r2, 0);
    self->mUnk38 = v6;
    u64 r3 = GetNoRef();
    u32 v9 = At<u32>(r3, 0x10);
    At<Copy8<16>>(self, 0x3C) = At<Copy8<16>>(r3, 0);
    self->mUnk50 = 0;
    self->mUnk4C = v9;
}
