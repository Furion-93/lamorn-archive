// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

u64 GetNoRef() __asm__("Fn_71001CFE90");

struct Obj11DAB14 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x10];
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u16 mUnk4C;  // 0x4C
    u8 mUnk4E;  // 0x4E
};

void Fn_71011DAB14(Obj11DAB14* self) __asm__("Fn_71011DAB14");

// 0x71011DAB14
void Fn_71011DAB14(Obj11DAB14* self) {
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    At<Copy8<16>>(self, 0) = At<Copy8<16>>(r0, 0);
    self->mUnk10 = v0;
    u64 r1 = GetNoRef();
    u32 v3 = At<u32>(r1, 0x10);
    At<Copy8<16>>(self, 0x14) = At<Copy8<16>>(r1, 0);
    self->mUnk24 = v3;
    self->mUnk28 = 0;
    self->mUnk30 = 0;
    self->mUnk38 = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 1;
    self->mUnk4C = 1;
    self->mUnk4E = 0;
}
