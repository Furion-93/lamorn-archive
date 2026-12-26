// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

u64 GetNoRef() __asm__("Fn_71001CFE90");

struct Obj8ACCB8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x20];
    u32 mUnk34;  // 0x34
};

void Fn_71008ACCB8(Obj8ACCB8* self) __asm__("Fn_71008ACCB8");

// 0x71008ACCB8
void Fn_71008ACCB8(Obj8ACCB8* self) {
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    At<Copy8<16>>(self, 0) = At<Copy8<16>>(r0, 0);
    At<u64>(self, 0x2C) = 0;
    At<u64>(self, 0x24) = 0;
    At<u64>(self, 0x1C) = 0;
    At<u64>(self, 0x14) = 0;
    self->mUnk10 = v0;
    self->mUnk34 = FloatBits(40.0f);
}
